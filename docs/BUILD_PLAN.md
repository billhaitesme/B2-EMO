# B2EMO RC Toy @ 200% — Autonomous Build Plan

Base design: **B2EMO RC Toy by Boxandloop** (Thingiverse 6540278), scaled ×2.
Result: body tub ~201 mm wide, footprint ~276 mm with boots (estimate — verify after base assembly). Larger than the Baddeley 1:3 (its Mid ring is ~125 mm); this one becomes the fully-articulated autonomous droid.

Why 200%: every metric dimension doubles into another standard metric size — M2→M4, M3→M6, 2 mm rod→4 mm — so almost nothing needs remodeling, only shims and adapters.

---

## 1. Slicer rules (Anycubic slicer)

- **Every robot part: exactly 200.000%, Uniform Scaling ON.** A part at 199% will not mesh with one at 200%. Re-check the % field on every import.
- **Remote parts: do NOT scale** (it's handheld) — and if going straight to autonomy, skip the remote entirely (see §6).
- Largest parts at 200%: Chest ~201 mm, Base ~189 mm (160×189), Face ~182 mm. Needs ≥ ~205 mm of bed in one axis; on a 298×164 resin plate the Chest fits oriented along X.
- **Materials — DECIDED: all parts in tough/ABS-like resin** (M7 Max). Resin rules for the mechanism parts:
  - Gears, Ext stages/arms, driveshafts, omni hubs/rollers, servo/motor mounts: **print 100% solid** — no hollowing or drain holes in load paths. Shells may be hollowed normally.
  - **Do not over-cure** functional parts — over-curing embrittles tough resin; follow stated cure time, err short on gears.
  - No supports on working surfaces (gear teeth, bearing pockets, spiral groove, roller bores); orient gears teeth-in-XY where possible.
  - Resin shrink ~0.2–0.5% → tune with slicer XY compensation via the tolerance pair test.
  - **Creep**: sustained loads deform resin over time — don't leave the body extended for hours; have autonomy settle/retract when idle.
  - **Heat inserts DO NOT heat-set into resin (thermoset)** — epoxy the 7× M6 inserts into their pockets, or substitute captive M6 nuts.
- **Tolerance test first, at 200%:** print `Ext_Gear_Spiral` + `Ext_2nd`. All designed clearances double (0.2 mm gaps become 0.4 mm), so expect *slop* rather than binding. If sloppy, apply −0.1 to −0.2 mm horizontal expansion (or ~100.5% XY-only on mating gear parts) and retest.
- Decide stock vs. `STL_WearAndTear` weathered alternates (Base, Boot Bases/Covers, Chest, Hat, Lid, Shoulders, Tub) before printing visible parts.

## 2. Printed parts (all at 200%, quantities from guide BOM p.8–10)

Base 1 · Battery Lid 1 · Boot Base 2 · Boot Base Flip 2 · Boot Cover 2 · Boot Cover Flip 2 · Boot Mount Lower 1 + Flip 1 · Boot Mount Upper 1 + Flip 1 · Chest 1 · DC Gear 4 · Driveshaft A 1 · Driveshaft B 1 · Driveshaft Cover 1 · Driveshaft Servo Cover 1 · Driveshaft Servo Gear 1 · Ext 1st/2nd/3rd 1 ea · Ext Arm 4 · Ext Arm Short 4 · Ext Arm Spacer 2 · Ext Gear Spiral 1 · Ext Gear Spur 1 · Ext Mount 1 · Ext Servo Gear 1 · Ext Servo Mount 1 · Ext Wire Guide L/U 1 ea · Eye Cap 1 · Eye Cover 1 · Eyes 1 · Face 1 · Face Gear 1 · Face Mount 1 · Face Mount Clamp 2 · Face Power 1 · Face Servo Gear 1 · Face USB 1 · Guide Lower 4 · Guide Upper 4 · Guts Lower 1 · Guts Upper 1 · Hat 1 · Neck Servo Gear 1 · Pupil 1 · Shoulders 1 · Tub 1 · Wire Cover 1

**WHEELS — DECIDED: commercial 80 mm mecanum 4-pack (2L+2R, 4 mm couplings, B0F9TJ194X).** The guide (p.3) confirms the design "rides on Mecanum wheels" — the printed Roller/Omni_Hub parts ARE mecanum-style — so the commercial set is a like-for-like swap of the design's own wheel type. Skip Omni Clamp ×8, Omni Hub ×2 + Flip ×2, Roller A/B/Mount ×32 ea, DC Gear ×4 (and the 32 MR104 bearings) unless the fit-check fails. Scaled printed wheel ≈ 72 mm OD, so 80 mm rides 4 mm taller — dry-fit one mecanum against a printed Boot_Cover before committing (do NOT buy the 97 mm size; +12.5 mm radius won't clear the boots). **Direct drive:** wheel couples straight to the JGA25 shaft via the included 4 mm coupling — remodel/shim Boot Mounts to hold the motor coaxial at axle height. **Mounting orientation (guide p.3): rollers must "all point to the center of the bot"** — classic mecanum X-pattern; handedness matters (2L+2R). Firmware: keep the STOCK control behavior — strafe mixing gated behind the splay ("omni mode"), exactly as the guide's receiver code implements; the splay remains a functional mode switch, not a cosmetic gesture.
*(Skip: Remote Base, Remote Dial ×2, Remote Lid — unless building the stock remote at 100% for bring-up.)*

Plus printed extras this plan adds: shim sleeves/rings for bearings and servo/motor pockets (design at assembly from measured gaps), 4→6 mm motor-shaft sleeves for DC Gears.

## 3. Fasteners — stock BOM (guide p.11) doubled

Diameter doubles, length doubles; nearest standard length in parentheses. Socket-cap (DIN912) recommended.

| Stock | Qty | Buy at 200% |
|---|---|---|
| m2 nuts | 54 | M4 nuts ×54 |
| m2×4 | 4 | M4×8 |
| m2×6 | 7 | M4×12 |
| m2×8 | 6 | M4×16 |
| m2×10 | 26 | M4×20 |
| m2×12 | 46 | M4×25 (24) |
| m2×16 | 14 | M4×30 or 35 (32) |
| m2×20 | 1 | M4×40 |
| m3 nuts | 16 | M6 nuts ×16 |
| m3 square nuts | 2 | M6 square nuts ×2 |
| m3 spacers | 22 | M6 spacers/standoffs ×22 |
| m3 heat inserts | 7 | M6 heat inserts ×7 |
| m3×6 | 4 | M6×12 |
| m3×8 | 2 | M6×16 |
| m3×10 | 12 | M6×20 |
| m3×12 | 8 | M6×25 (24) |
| m3×14 | 3 | M6×30 (28) |
| m3×16 | 6 | M6×30 or 35 (32) |
| m3×18 | 4 | M6×35 (36) |
| m3×20 | 5 | M6×40 |
| m3×24 | 1 | M6×50 (48) |
| m3×28 | 2 | M6×55 (56) |
| m3 washers | (kit) | M6 washer kit |

Practical: buy M4 and M6 assortment kits + the two M6 square nuts.

## 4. Bearings & rods — stock (guide p.12–13) mapped to standard sizes

| Stock | Qty | 2× target | Buy | Fit note |
|---|---|---|---|---|
| 2×5×2.3 (MR52) — omni rollers | 32 | 4×10×4.6 | **MR104ZZ** ×32 (buy 40) | near-perfect; 0.6 mm printed depth shim |
| 3×7×3 (683) | 30 | 6×14×6 | **686ZZ** (6×13×5) ×30 | 0.5 mm wall ring + 1 mm depth shim |
| 8×12×3.5 — driveshaft | 2 | 16×24×7 | **6802-2RS** (15×24×5) ×2 | sand/print shaft journal 16→15 mm; depth shim |
| 15×10×4 — extension | 1 | 20×30×8 | **6704ZZ** (20×27×4) ×2 stacked = 8 mm | 1.5 mm printed ring in 30 mm pocket |
| Thrust 8×19×2 — neck | 1 | 16×38×4 | **AXK1730 + 2× AS1730 washers** (17×30×4) | bore 17 clears 16 mm shaft; printed OD ring — verify at assembly |
| Thrust 3×8×3.6 | 1 | 6×16×7.2 | **F6-14M** (6×14×5) | ring + depth shim — verify at assembly |
| 4 mm steel balls | 12 | 8 mm | 8 mm steel balls ×12 | cheap, exact |
| 2 mm rod, 450 mm | — | 4 mm rod | ~1 m of 4 mm steel rod | cut lengths double: 180→360, 130→260, 70→140, 66→132 (guide p.52–53 — confirm counts there at build time) |

## 5. Actuators — the ×16 torque rule

Mass scales ×8, lever arms ×2 → torque ≈ ×16 vs stock ES08MA (~1.7 kg·cm).

| Stock | Role | Replace with |
|---|---|---|
| ES08MA II (body/extension) | lifts entire upper body + head | **25–35 kg·cm digital standard servo** (DS3225/DS3235-class). Highest-risk mechanism — spec generously, bench-test lift before shells go on. |
| ES08MA II (wheels/splay) | splays boots against robot weight | same 25 kg·cm class |
| ES08MA II ×2 (neck, face) | head articulation | MG996R/DS3218-class (10–20 kg·cm) |
| N20 90:1 6 V 35 RPM ×4 | drive | **25 mm gearmotors** (25GA/JGA25-370, 12 V, ~40–80 RPM). Wheel dia doubles, so similar RPM ≈ similar-or-faster ground speed. |

Fit notes: 2× ES08MA pocket ≈ 46×23×48 — a standard servo (≈40×20×40) fits with printed shims, no remodel. Printed gears index onto scaled micro-servo horns — adapt by bolting gears to standard round horns (drill the gear, M3 screws into horn). 25GA body (Ø24–25) ≈ the 2× N20 pocket; direct wheel coupling (mecanum decision) removes the DC Gear bore question.

### Math audit (2026-08-10)

- Scaling law: gravity torque ∝ L⁴ → ×16 vs stock ES08MA (~2 kg·cm class @6 V) → worst-case scaled equivalent ~32 kg·cm **at 100% stock utilization** (utilization unknowable without instrumenting the toy).
- DS3225 on 6 V rail ≈ 24 kg·cm → covers stock utilization ≤ ~75%. **Extension axis is the tight one** — the bench-test checkpoint is the controlling check; DS3235 (~35 kg·cm, same case) is the cheap-insurance swap if avoiding a re-order cycle matters.
- Drive, 5 kg upper-bound on 80 mm wheels: worst combined case (carpet + accel + mecanum strafe scrub, 10° threshold) ≈ 2–2.5 kg·cm/wheel. Listing spec table (verified from seller): family torque 0.5–8 kg·cm across 18–1930 RPM, ≤750 mA continuous. Interpolated: 60 RPM ≈ 2.4–3.9 kg·cm (too thin); 35 RPM ≈ 5.4 (max torque, but zero speed reserve once no-load-RPM sag is counted) → **DECIDED: 46RPM_12V ≈ 4.6 kg·cm est., ~2× margin**.
- Speed: 46 RPM × 80 mm = 0.193 m/s top; cruise at scale-true 0.147 m/s ≈ 75% PWM with ~30% reserve (covers 10–20% loaded-RPM sag). Motors ≤750 mA ×4 < 3 A total — battery margin improves.
- Servos DECIDED: DS3235MG ×4 (35 kg·cm class, 4.8–6.8 V) — margin past ×16 worst case on every axis, one SKU. UBEC: DS3235 stalls draw a bit more than DS3225 (~3–4 A each at 6 V); worst transient ~8–10 A vs 8 A cont/12 A peak — peak covers it since stalls are brief, but if the extension stalls *sustained* the failsafe should cut servo PWM (add to firmware TODOs). DRV8871 3.6 A vs motor stall ~2.5–3.5 A ✓ (note: breakout ILIM resistor often ships ~2 A — raise if climb torque feels capped). Encoders: 4× quadrature = ESP32-S3's 4 PCNT units exactly ✓. Battery: ~2.5–3.5 A avg → ~40+ min per 2200 mAh (estimate).

## 6. Electronics — go straight to the autonomy stack

Stock architecture (Feather M0 LoRa + Motor FeatherWing + LoRa remote) can't drive the bigger motors and you want autonomy anyway. Replace wholesale; the receiver sketch in the guide (p.18–23) documents the exact control behavior to reimplement (channel smoothing, omni mode, 6-channel CSV protocol).

Two-brain split (mirrors the stock design, which put the Feather M0 in the head):

- **Base brain:** ESP32-S3 devkit — realtime PWM for 4 servos + 4 motor drivers, encoder counting, failsafe. Receives 6-channel UDP frames (from host or head Pi).
- **Head brain (senses + voice) — CHANGED 2026-08-10 (Pi Zero 2 W global stock drought):** Seeed **XIAO ESP32S3 Sense** in the head — onboard OV2640 camera + PDM mic, streams MJPEG (VGA–SVGA) + audio to the host over WiFi, plays TTS back via I2S. Only power + 2 speaker wires cross the rotating neck. All AI stays host-side (OMEGA-ARC). Robot becomes pure-MCU — no Linux/SD onboard. **Upgrade path preserved:** if Zero 2 W stock returns, Pi + IMX708 swap back in via one printed head tray (architecture unchanged).
- **Camera:** XIAO Sense's OV2640 behind the `Pupil`; optional $6 threaded 120° lens swap if more FOV wanted (dry-fit vs pupil bore either way); eye LED ring around the lens.
- **Mic:** onboard the XIAO Sense (ICS-43434 purchase dropped). **Speaker:** 40 mm 3 W driver + MAX98357A I2S amp in the tub (voice from the body, show-accurate).
- **Sensors:** 3× VL53L0X ToF (owned — front L/R obstacle + 1 down-tilted cliff; VL53L5CX multizone as later upgrade), BNO085 IMU (**tilt → auto-retract body**: extension raises CG, this is the tip-over protection), hall **encoder versions of the gearmotors** (odometry), INA219 (stall detection + battery monitor), roller-lever snap switch as extension end-stop (duck-order spare). ToF/IMU/INA219 on the ESP32's I2C (VL53L0X needs XSHUT-pin address assignment for 3 on one bus); encoders to ESP32 GPIO.
- **E-stop (adopt the duck's pattern):** spare MTDELE MOSFET module on the motor/servo rail, heartbeat from the owned Heltec ESP32 LoRa V3 handheld — loss of heartbeat opens the rail. Optional: RAK Meshtastic nodes (owned) for out-of-band LoRa telemetry.
- **Motor drivers:** 4× DRV8871 (3.6 A) — one per gearmotor, PWM+DIR from ESP32.
- **Power — SELF-DOCKING ARCHITECTURE (decided 2026-08-11):** **BMS-protected 3S li-ion pack** (3S2P 18650, ≥5000 mAh, BMS ≥20 A, XT60; verify ≤ bay after Base prints) → motors at pack voltage; **6 V / 10 A UBEC** servo rail; **5 V / 3 A buck** logic + head. Supersedes the OVONIC LiPo pair AND the B6 charger (BMS pack charges unattended safely).
- **Charging:** onboard **USB-C PD 3S charge board** (IP2366/IP2368-class @ 12.6 V) with two inputs diode-OR'd: (a) face USB-C port (the design's cosmetic `Face_USB` becomes real — plug him in anywhere), (b) **recessed spring-pin dock pads on the base underside**. No power-path electronics needed: docked = idle, draw ~0.5–1 A vs 3 A charge = net-charging while parked. **Cutouts before shells print: face USB-C opening + underside pad recesses.**
- **Dock (printed, phase 3):** ramp + brass pads + ~15 V current-limited supply + **ArUco marker**. Docking is vision-guided by the host: eye camera sees marker → OMEGA-ARC steers → mecanum strafe does final alignment (holonomic = no wiggle dance) → INA219 confirms charge current. Behavior: battery telemetry from ESP32 → "low battery → go home → dim eye." Firmware TODOs: battery voltage/current reporting, docked-state detect, dock-approach channel mode.
- **Eye:** LED ring around the camera lens (replaces the single 5 mm LED).
- Keep: 3-pin slide switches (×3), USB-C module only if you want the charge-port look; wiring in silicone hookup wire + JST-XH instead of 1.5 mm JST.
- **Control staging:** phase 1 = WiFi "virtual remote" (gamepad/PC sends the 6-channel values; ESP32 runs a port of the stock receiver logic). Phase 2 = autonomy: host-side brain (OMEGA-ARC) streams the same channel commands; add ToF/IMU on the ESP32's I2C when ready.

## 6b. Head refinements (from Baddeley's "B2EMO Head design overview" + Printed Droid KB)

- **Adopt now (free):** keep head shells hollowed/light (less servo load + less backlash lever), and add a **friction-damping ring** (felt/hook-and-loop, Baddeley's trick) at the neck interface — our doubled clearances at 200% amplify head wobble exactly where he engineered it out.
- **Expressiveness order of operations:** 2-DOF head + host-side motion timing (easing, hesitation, slow droops via OMEGA-ARC) first — software soul before hardware axes.
- **Parked upgrade — 3rd DOF (roll/lean):** the "puppy tilt" that carries B2's screen acting; contained mod between Face Mount and face gear plate. Study the Ferreira "Pro" head mechanism (Baddeley Patreon) when the walking droid is done.

## 6c. Lessons from the full-scale archive (Baddeley/Hebel/Andrews, reviewed 2026-08-10)

Full-scale body rings ≈ 370–404 mm (2× our droid — toy → ours → full-scale each double). Validations: they run 35 kg Annimos servos (our DS3235 class), commercial mecanums with hub adapters (our coupling problem, their solution folder), and ESP32 control (Kyber). Imports:
- **Magnet-mounted boot covers** (their foot-skin pattern) — tool-free service access; decide before printing boots.
- **Flex-link servo arms** ("ServoLiftArm-Flex" pattern) — printed compliant links between splay/extension servos and gears; shock absorption for resin teeth.
- **Gear-linked lift = named fallback** if extension servo labors at bench test (their ReducedPowerDrawLiftMod solves static-hold heat/draw mechanically; our first line stays retract-when-idle firmware).
- **Warning paid for at full scale:** their printed ring-drive gear FAILED under load → aluminum Sonic Hub replacement. Solid-resin gear rules + tolerance test are not optional.
- Reference library for phase 2: head mech (360° on 140 mm lazy susan + 6805 ×4, linear-rail travel, lightweight LED head, vacuform lens puck) lives in the archive for the expression-pack upgrade.

## 7. Build order

1. **Buy drivetrain hardware first** — shims/adapters get designed around measured parts.
2. Tolerance pair at 200% → tune horizontal expansion.
3. **Base subsystem** as proving ground: driveshaft + splay servo + one boot with a mecanum direct-mounted. Fit-check wheel vs Boot_Cover; validate splay under load.
4. **WEIGH-IN checkpoint at base assembly** (before shells): mecanum wheels/JGA25 gearboxes are comfortable to ~4.5 kg total (no published wheel rating — class-typical duty, ~1.1 kg/wheel). If heavier: add outboard support bearing in the boot (design already has bearing bosses there), or swap to the 75 mm aluminum omnis (metal hub, higher load class).
5. **Extension mechanism** with the 25 kg servo — bench-test lifting the real (weighed) upper-body mass before committing to shells.
6. Head (neck/face servos, eye LED), then shells, then final assembly per guide Part 4.

## 8. Open items / verify at assembly

- Both thrust-bearing substitutions (§4) — pocket geometry judgement calls.
- Servo horn → printed gear adapters (all four servos).
- Rod segment counts from guide p.52–53.
- Resin budget: 2× linear = ~8× volume, and mechanism parts print solid — expect several liters of tough resin total (unverified estimate; slice the plates for a real number).
- Final assembled dimensions — measure after base assembly; expect roughly 280–300 mm tall (estimate).
