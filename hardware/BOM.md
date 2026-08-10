# B2-EMO Shopping List (200% scale)

Condensed from `docs/BUILD_PLAN.md` §3–6 — see there for fit notes and per-length fastener counts.
Stock quantities verified against the Boxandloop guide BOM (pp. 8–13).

## Fasteners

- [ ] M4 socket-cap assortment (needs: ×8, ×12, ×16, ×20, ×25, ×30/35, ×40; ~150 pcs total) + M4 nuts ×54
- [ ] M6 socket-cap assortment (needs: ×12→×55 range; ~45 pcs total) + M6 nuts ×16 + washers
- [ ] M6 square nuts ×2
- [ ] M6 spacers/standoffs ×22
- [ ] M6 threaded inserts ×7 — **epoxied in, not heat-set** (resin is thermoset)

## Bearings & rods

- [ ] MR104ZZ (4×10×4) ×40 — omni rollers (32 + spares)
- [ ] 686ZZ (6×13×5) ×30
- [ ] 6802-2RS (15×24×5) ×2 — driveshaft
- [ ] 6704ZZ (20×27×4) ×2 — stacked pair for extension
- [ ] AXK1730 needle thrust + 2× AS1730 washers — neck (verify at assembly)
- [ ] F6-14M miniature thrust (6×14×5) — verify at assembly
- [ ] 8 mm steel balls ×12
- [ ] 4 mm steel rod, ~1 m (cuts: 360, 260, 140, 132 mm — confirm counts, guide pp. 52–53)

## Actuators

- [ ] 25–35 kg·cm digital standard servo ×2 (DS3225/DS3235-class) — body extension + wheel splay
- [ ] 10–20 kg·cm standard servo ×2 (MG996R/DS3218-class) — neck + face
- [ ] 25 mm gearmotor ×4 — **JGA25-371 WITH hall encoders**, 12 V, ~40–80 RPM (encoder version, for odometry)

## Electronics

- [ ] ESP32-S3 devkit ×1 (base brain: PWM, encoders, failsafe)
- [ ] DRV8871 motor driver breakout ×4
- [ ] 3S LiPo 2200 mAh+ ×1 (+ charger)
- [ ] 6 V / 10 A UBEC (servo rail) ×1
- [ ] 5 V / 3 A buck (logic + Pi) ×1
- [ ] 3-pin slide switches ×3
- [ ] Silicone hookup wire + JST-XH kit + small zipties
- [ ] Optional: USB-C module (cosmetic charge port)

## Senses & voice (head Pi + A/V)

- [ ] Raspberry Pi Zero 2 W ×1 (head brain) + microSD
- [ ] Pi Camera Module 3 ×1 + short CSI ribbon (Zero-size connector)
- [ ] LED ring for eye glow around lens (e.g. small NeoPixel ring) ×1
- [ ] ICS-43434 (or SPH0645) I2S MEMS mic breakout ×1
- [ ] MAX98357A I2S amp ×1 + 40 mm 3 W speaker ×1 (mounted in tub)
- [ ] VL53L5CX multizone ToF breakout ×1 (front obstacle sensing)
- [ ] BNO085 IMU breakout ×1 (tilt → auto-retract; tip-over protection)
- [ ] INA219 current/voltage sensor ×1 (stall detection, battery monitor)

## Consumables

- [ ] Tough / ABS-like resin — several liters (slice plates for a real number; mechanism parts print solid)
- [ ] 30-min epoxy (inserts), threadlocker, PTFE/silicone grease for gears
