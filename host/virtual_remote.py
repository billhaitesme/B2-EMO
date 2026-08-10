"""B2-EMO virtual remote — host side.

Sends the toy's stock 6-channel control frames over UDP to the ESP32-S3
(firmware/virtual-remote). Same packet the LoRa remote produced:

    "body,wheels,driveForward,driveSide,headDown,headSide"

Phase 1: drive from a gamepad (pygame). Phase 2: OMEGA-ARC streams frames
through send_frame() instead — this file is the only integration surface.

Usage:
    python virtual_remote.py --ip <esp32-ip> [--rate 30]
"""

import argparse
import socket
import time

DEFAULT_PORT = 4242


class VirtualRemote:
    def __init__(self, ip: str, port: int = DEFAULT_PORT):
        self.addr = (ip, port)
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)

    def send_frame(self, body: float, wheels: float, fwd: float,
                   side: float, head_down: float, head_side: float) -> None:
        msg = f"{body:.0f},{wheels:.0f},{fwd:.0f},{side:.0f},{head_down:.0f},{head_side:.0f}"
        self.sock.sendto(msg.encode(), self.addr)


def gamepad_loop(remote: VirtualRemote, rate_hz: float) -> None:
    import pygame  # optional dep, only needed for manual driving

    pygame.init()
    pygame.joystick.init()
    if pygame.joystick.get_count() == 0:
        raise SystemExit("No gamepad found.")
    pad = pygame.joystick.Joystick(0)
    pad.init()
    print(f"Using gamepad: {pad.get_name()}")

    dt = 1.0 / rate_hz
    while True:
        pygame.event.pump()
        # TODO: calibrate axis mapping to match stock remote feel
        # (stock: pots = body + wheels, sticks = drive + head; ranges ~0..99)
        fwd = -pad.get_axis(1) * 99
        side = pad.get_axis(0) * 99
        head_side = pad.get_axis(2) * 99
        head_down = -pad.get_axis(3) * 99
        body = (pad.get_axis(4) + 1) / 2 * 99 if pad.get_numaxes() > 4 else 0
        wheels = (pad.get_axis(5) + 1) / 2 * 99 if pad.get_numaxes() > 5 else 0
        remote.send_frame(body, wheels, fwd, side, head_down, head_side)
        time.sleep(dt)


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--ip", required=True, help="ESP32-S3 IP address")
    ap.add_argument("--port", type=int, default=DEFAULT_PORT)
    ap.add_argument("--rate", type=float, default=30, help="frames per second")
    args = ap.parse_args()
    gamepad_loop(VirtualRemote(args.ip, args.port), args.rate)
