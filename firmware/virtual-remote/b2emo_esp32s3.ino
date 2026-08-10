// B2-EMO onboard brain — ESP32-S3
// Port of the Boxandloop B2EMO receiver (guide pp. 18–23) from
// Feather M0 + LoRa + Motor FeatherWing to ESP32-S3 + WiFi UDP + 4x DRV8871.
//
// Control protocol (unchanged from stock): 6 comma-separated channel values,
//   "body,wheels,driveForward,driveSide,headDown,headSide"
// sent as one UDP packet per frame. The stock remote sent the same string over
// LoRa; anything on the network can be the "remote" (host/virtual_remote.py).
//
// Status: skeleton — pin map and tuning TODOs to fill at bench bring-up.

#include <WiFi.h>
#include <WiFiUdp.h>
#include <ESP32Servo.h>

// ---- Network ----------------------------------------------------------
const char* WIFI_SSID = "TODO";
const char* WIFI_PASS = "TODO";
const uint16_t UDP_PORT = 4242;
WiFiUDP udp;

// ---- Pin map (TODO: finalize at bring-up) -----------------------------
// Servos (stock channels: 1-Face, 2-Neck, 3-Body/Ext, 4-Wheels/splay)
const int PIN_SERVO_FACE  = 4;
const int PIN_SERVO_NECK  = 5;
const int PIN_SERVO_BODY  = 6;
const int PIN_SERVO_WHEEL = 7;
// DRV8871 drivers, 2 PWM pins each (IN1/IN2). Stock motor order:
// 5-FrontLeft, 6-RearLeft, 7-FrontRight, 8-RearRight
const int PIN_FL[2] = {8, 9};
const int PIN_RL[2] = {10, 11};
const int PIN_FR[2] = {12, 13};
const int PIN_RR[2] = {14, 15};
const int PIN_EYE = 16;  // LED, PWM for breathing effects

Servo servoFace, servoNeck, servoBody, servoWheels;

// ---- Channel state ----------------------------------------------------
// Raw channel values as sent by the remote; ranges follow the stock code
// (analogRead-derived 0..99-ish per channel — see guide pp. 16–17).
float chBody, chWheels, chFwd, chSide, chHeadDown, chHeadSide;

// Smoothed positions (stock uses 0.2/0.8 exponential smoothing per channel)
float headSidePrev, headFwdPrev, bodyPrev, wheelsPrev;

uint32_t lastPacketMs = 0;
const uint32_t FAILSAFE_MS = 500;  // stop motors if the remote goes quiet

void setup() {
  Serial.begin(115200);

  servoFace.attach(PIN_SERVO_FACE);
  servoNeck.attach(PIN_SERVO_NECK);
  servoBody.attach(PIN_SERVO_BODY);
  servoWheels.attach(PIN_SERVO_WHEEL);

  const int* pins[4] = {PIN_FL, PIN_RL, PIN_FR, PIN_RR};
  for (auto p : pins) { pinMode(p[0], OUTPUT); pinMode(p[1], OUTPUT); }
  pinMode(PIN_EYE, OUTPUT);

  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASS);
  while (WiFi.status() != WL_CONNECTED) delay(100);
  udp.begin(UDP_PORT);
  Serial.printf("B2-EMO up at %s:%u\n", WiFi.localIP().toString().c_str(), UDP_PORT);
}

void driveMotor(const int pins[2], float speed /* -255..255 */) {
  // DRV8871: IN1 PWM / IN2 low = forward, swapped = reverse, both low = coast
  // Stock code maps |speed| 20..255 -> 150..255 (deadband + min-torque floor);
  // TODO: retune floor for the 25GA gearmotors.
  int pwm = constrain((int)fabsf(speed), 0, 255);
  if (speed > 20)       { analogWrite(pins[0], pwm); analogWrite(pins[1], 0); }
  else if (speed < -20) { analogWrite(pins[0], 0);   analogWrite(pins[1], pwm); }
  else                  { analogWrite(pins[0], 0);   analogWrite(pins[1], 0); }
}

void applyChannels() {
  // TODO port from stock sketch (guide pp. 21–23):
  //  - map/constrain each channel to servo degrees
  //  - 0.2/0.8 exponential smoothing per channel
  //  - bodyFactor scaling of head range when body is extended
  //  - omni mode: strafe mixing when splay is engaged, else tank mixing
  float fwd  = chFwd;   // placeholder mixing
  float side = chSide;
  driveMotor(PIN_FL, fwd + side);
  driveMotor(PIN_RL, fwd + side);
  driveMotor(PIN_FR, fwd - side);
  driveMotor(PIN_RR, fwd - side);
}

void loop() {
  char buf[100];
  int n = udp.parsePacket();
  if (n > 0) {
    int len = udp.read(buf, sizeof(buf) - 1);
    if (len > 0) {
      buf[len] = 0;
      if (sscanf(buf, "%f,%f,%f,%f,%f,%f",
                 &chBody, &chWheels, &chFwd, &chSide, &chHeadDown, &chHeadSide) == 6) {
        lastPacketMs = millis();
        applyChannels();
      }
    }
  }
  if (millis() - lastPacketMs > FAILSAFE_MS) {
    driveMotor(PIN_FL, 0); driveMotor(PIN_RL, 0);
    driveMotor(PIN_FR, 0); driveMotor(PIN_RR, 0);
    // servos hold position; body retract-on-idle handled host-side
  }
}
