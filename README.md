# B2-EMO

An autonomous, fully-articulated B2EMO droid (from *Andor*), built from the
**B2EMO RC Toy by Boxandloop** ([Thingiverse 6540278](https://www.thingiverse.com/thing:6540278))
printed at **200% scale** in tough/ABS-like resin, with the RC electronics replaced
by a WiFi/autonomy stack.

At 200%, every metric dimension doubles into another standard metric size
(M2→M4, M3→M6, 2 mm rod→4 mm, MR52→MR104 bearings), so the mechanical design
carries over with shims and adapters instead of remodeling.

## Movement (inherited from the toy design)

- Omni-directional drive on 4 printed omni wheels (4× gearmotors)
- Servo-driven wheel splay ("boots" open/close)
- Scissor-arm body extension (spiral gear)
- 2-axis articulated head + light-up eye

## Repo layout

| Path | What |
|---|---|
| `docs/BUILD_PLAN.md` | The full 200% build plan: slicer/resin rules, fastener + bearing maps, actuator specs, build order |
| `hardware/BOM.md` | Condensed shopping list at 200% |
| `firmware/virtual-remote/` | ESP32-S3 sketch: onboard brain speaking the toy's 6-channel control protocol over WiFi |
| `host/` | Host-side "virtual remote" (gamepad / OMEGA-ARC bridge) |
| `cad/shims/` | Shim, sleeve, and adapter parts designed at assembly |

## Control staging

1. **Virtual remote** — ESP32-S3 onboard runs a port of the stock receiver logic
   (channel smoothing, omni mode); the host sends the same 6-channel values over
   WiFi UDP that the stock LoRa remote sent. Drive it from a gamepad.
2. **Autonomy** — the host-side brain (OMEGA-ARC) streams channel commands
   through the same path; ToF/IMU sensors join on the ESP32's I2C bus.

## Upstream designs & STLs (not committed here)

- **B2EMO RC Toy** — Boxandloop, Thingiverse 6540278, **CC BY-SA**.
  Zips + 145-page build guide PDF (wiring, stock Arduino code, BOM).
- Related but separate build: Michael Baddeley's static 1:3 B2EMO (Patreon) with
  Justin Andrews' "Maarvas Maarvalous Motion Mod" tracked base — the display
  droid this project deliberately overshoots in size.

STLs stay out of git for size; print everything from the upstream zips at 200%
(remote parts excluded — superseded by this repo's firmware).

## Licensing

- Code in this repo: MIT (`LICENSE`).
- The printed design is Boxandloop's, **CC BY-SA** — any published derivative
  parts (including `cad/shims/`) must carry attribution and the same license.
