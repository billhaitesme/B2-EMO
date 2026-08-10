# B2-EMO Sourcing — Amazon US links (verified 2026-08-10)

> **ORDER PLACED 2026-08-10** (#112-9801838-2880239, $467.84) — 24/28 lines correct, audited against this sheet.
> Battery SETTLED: elxjar 11.1 V 5200 mAh 2-pack purchased (honest 2600/cell; weigh ~300 g on arrival, re-terminate MTA-100→XT60). POLENGHI Ali buy unnecessary.
> CANCEL: JST-XH kit, MAX98357, 5 V buck (duck-covered, ~$35). Swap 22 AWG → 18 AWG. Soft: slide switches, WS2812 rings.
> STILL TO ADD: 18 AWG silicone wire, 2× SR540/SS54 Schottky (≥3 A) for charge diode-OR. Separate orders: 686ZZ ×2 + M6 long kit + XIAO Sense ✓.
> **ALIEXPRESS ORDERS PLACED 2026-08-10:** JGA25-371 encoder **46rpm/12V ×4** ✓ (Bringsmart, 429.80 kr), 4 mm × 450 mm rods ×5 ✓ (98.34 kr), POLENGHI 6800 15A-BMS pack + charger (181.63 kr), Kedanone 6800 pack + charger (196.38 kr).
> Battery bake-off on arrival: weigh all four packs (elxjar ×2 + POLENGHI + Kedanone; ~300 g = honest 2P), load-test, best → droid, 2nd → hot spare, worst → bench. Kedanone = cancel candidate if trimming (no BMS spec stated).
> **SOURCING 100% COMPLETE** pending: 3 Amazon cancels, 18 AWG wire, 2× SR540 Schottky.

> **SHIPPING TO NORWAY (decided 2026-08-10):** don't ship these US listings internationally — per-item
> import/shipping fees (~$14/parcel) roughly double the budget. Use this sheet as the **spec sheet**
> (part numbers, variants, quantities are final) and buy via: **AliExpress VOEC sellers** for all generic
> hardware (bearings, motors — JGA25-371 46RPM_12V, DS3235 ×4, mecanum 80 mm w/ 4 mm couplings, drivers,
> power, JST/wire), an **official EU Pi reseller** (The Pi Hut etc.) for Pi Zero 2 W + Camera Module 3,
> and a **Norwegian shop for the 3S LiPo + charger** (lithium doesn't ship internationally). Keep each
> AliExpress order under ~3000 NOK for clean VOEC VAT handling. Biltema/Clas Ohlson for fastener gaps.
> US low-stock flags below are moot on AliExpress.

All listings checked live: shown with price and stock state as of today. Prices/stock drift —
items flagged **low stock** had "Only N left" warnings. Nothing has been purchased.

## SKIP — covered by owned parts / Opened_Duck order spares (cross-checked vs the duck BOM 2026-08-10)

| B2-EMO line | Covered by | Note |
|---|---|---|
| MAX98357A amp | duck order 2-pack (duck uses 1) | — |
| 40 mm 4Ω 3 W speaker | duck order Gikfun 2-pack (duck uses 1) | — |
| JST-XH kit | duck order Didamx pre-crimped kit | — |
| 5 V buck (Pi power) | duck order ZORZA 5 V 5 A UBEC 2-pack — 2nd unit is the duck's spare | cannibalizes the duck's backup |
| Eye LED (optional swap) | 7 spare CHANZON 1 W warm-white LEDs | warm glow behind pupil instead of NeoPixel ring |
| E-stop MOSFET | 5 spare MTDELE dual-MOSFET modules (duck uses 1 of 6) | adopt the duck's wireless e-stop pattern; Heltec V3 handheld can serve both robots |
| Extension end-stop | 26 spare roller-lever snap switches (duck uses 4 of 30) | homing/limit switch for the extension mechanism |
| ToF sensors | **owned: 5× VL53L0X** (March order) | use 3: front L/R obstacle + 1 down-tilted cliff sensor; skip the $31.66 VL53L5CX |
| Slide switches | SunFounder Raphael + Elite Explorer kits (verify contents) | soft skip; 2× pockets take any small switch with a shim |
| Signal wiring | ELEGOO 120-pc Dupont + kit ribbons | buy only 18 AWG silicone for battery/servo power rail |
| E-stop handheld | **owned: Heltec ESP32 LoRa V3** (July order, confirmed) | + 2× RAK WisBlock Meshtastic nodes in bin — optional out-of-band LoRa telemetry/e-stop channel |

Do NOT borrow from the duck: VL53L5CX pair (both allocated), BNO055 (duck firmware requires it), LD19 lidar, ESP32 DevKitC pair (duck + e-stop handheld). Duck runs 2S li-ion with its own USB chargers — no overlap with the 3S LiPo/charger below.

Still unreconciled against the parts-bin kits (likely already owned): slide switches, silicone wire, spare microSD.

## Bearings, rods, balls

| Item | Buy | Qty | Price | Link | Notes |
|---|---|---|---|---|---|
| **80 mm mecanum 4-pack w/ 4 mm couplings** (THE wheels) | SmaringRobot — 4 mm-coupling variant | 1 set | $35.99 | https://www.amazon.com/dp/B0F9TJ194X | **low stock (4 left)**. Guide p.3: design "rides on Mecanum wheels" — like-for-like swap of the printed wheel type. Direct drive on JGA25 shaft; mount rollers "pointing to center" (X-pattern). Fit-check vs Boot_Cover |
| 75 mm aluminum omni, ID 4 mm coupling (load-class upgrade only) | MiJunHD, sold per wheel | ×4 only if weigh-in fails | $40.39 ea | (Bill's screenshot 2026-08-10; In Stock, ships Aug 21–Sep 3) | NOT design-authentic (design is mecanum) — metal-hub fallback if the robot comes out heavy; same coupling/mount |
| ~~MR104ZZ 4×10×4~~ | HOLD — only needed for printed rollers (fallback path) | — | $9.99/pk ×4 | https://www.amazon.com/dp/B09D3FQLYX | buy only if mecanum swap fails fit-check |
| 686ZZ 6×13×5 | uxcell 10-pack | **3 packs** | $9.19/pk | https://www.amazon.com/dp/B0FSRSTZW2 | low stock (17 left) |
| 6802-2RS 15×24×5 | 10-pack | 1 | $7.29 | https://www.amazon.com/dp/B0D1P1BM4S | need 2, pack of 10 |
| 6704ZZ 20×27×4 | uxcell 4-pack | 1 | $9.19 | https://www.amazon.com/dp/B0FY5MZTC3 | need 2 (stacked) |
| AXK1730 + AS washers | uxcell 4 sets | 1 | $6.69 | https://www.amazon.com/dp/B0G2QQR9PM | low stock (11 left) |
| F6-14M thrust 6×14×5 | uxcell 8-pack | 1 | $8.89 | https://www.amazon.com/dp/B0F6XTM6MN | in stock |
| 8 mm bearing balls | uxcell 25-pack 304SS | 1 | $6.49 | https://www.amazon.com/dp/B07YKNZJP5 | need 12 |
| 4 mm steel rod 450 mm | MECCANIXITY | 1 | $18.69 | https://www.amazon.com/dp/B0B4R49HYH | **low stock (4 left)**; longest cut 360 mm fits. Alt 405 mm: B0CLGT9XQF $12.99 |

## Fasteners

| Item | Buy | Price | Link | Notes |
|---|---|---|---|---|
| M4 assortment (6–30 mm + nuts) | 330-pc kit | $7.99 | https://www.amazon.com/dp/B0F8HTM313 | covers all M4 except the single M4×40 — grab a 10-pk or local |
| M6 long (30/35/40/45/50) | assortment | $9.99 | https://www.amazon.com/dp/B0D7V5GL11 | low stock (11 left); use 50 where plan says 55 |
| M6 short + nuts + washers (and spare M4/M5) | 1220-pc M3–M6 combo | $22.99 | https://www.amazon.com/dp/B0FG2964F5 | covers M6×12–25 range |
| M6 square nuts | 30-pack 304SS | $5.99 | https://www.amazon.com/dp/B0H1BV6B58 | low stock (15 left); need 2 |
| M6 threaded inserts | 50-pc brass knurled | $4.29 | https://www.amazon.com/dp/B0FJY8RD5S | **epoxy-in** (resin!) |
| M6 nylon spacers | Vibit 150-pc, 10 lengths | $9.49 | https://www.amazon.com/dp/B0FXL1Q969 | need 22 |

## Actuators

| Item | Buy | Qty | Price | Link | Notes |
|---|---|---|---|---|---|
| **35 kg digital servos** (all 4 positions) | DS3235MG **2-pack ×2** | 2 packs | $30.99/pk | https://www.amazon.com/dp/B0G7JP3YR8 | in stock; 4.8–6.8 V ✓ 6 V rail. $10 over the DS3225 4-pack buys margin past the ×16 worst case on the extension axis (math audit, plan §5). Superseded alt: DS3225 4-pack B0D6RFFLPK $51.99 |
| Drive motors | **JGA25-371 encoder, select "46RPM_12V"** | **4** | ~$21.66 ea | https://www.amazon.com/dp/B0H4LLW2F4 | in stock, ships 4–5 days. Spec table: family 0.5–8 kg·cm, ≤750 mA cont. — 46 RPM ≈ 4.6 kg·cm est. (~2× margin) + 30% speed headroom over scale pace (0.193 m/s top, cruise ~75% PWM; covers no-load-RPM sag). 35 RPM = max-torque alt; 60 RPM rejected (thin margin) |

## Power & control electronics

| Item | Buy | Price | Link | Notes |
|---|---|---|---|---|
| ESP32-S3 devkit | Hosyond N16R8 3-pack | $18.99 | https://www.amazon.com/dp/B0F5QCK6X5 | spares for other projects. **Zero-$ alt:** duck's 2nd DevKitC-32E is likely spare (Heltec V3 took the handheld role) — works as base brain with ~zero GPIO slack (needs ~26 pins, classic ESP32 has ~25 usable; 8 PCNT units though). S3 recommended for pin headroom |
| DRV8871 drivers | 5-pack | $15.99 | https://www.amazon.com/dp/B0GF71LMRH | need 4, 5th is spare |
| **3S li-ion pack w/ BMS** (SELF-DOCKING decision 2026-08-11 — supersedes OVONIC LiPo pair + B6 charger) | 3S2P 18650, ≥5000 mAh, **BMS ≥20 A**, XT60 | ~$30–45 | AliExpress commodity — search "3S 11.1V 18650 battery pack BMS XT60" | verify dims vs printed bay (est. ≤95×125×40); BMS = safe unattended charging |
| **Charge chain (replaces IP2368 — those listings are all unverifiable/4S-locked)** | PD trigger 5-pack (set 15 V) + XL4015 CC/CV 5 A charger module 5-pack | $7.79 + $12.99 | https://www.amazon.com/dp/B0GYW48PS4 + https://www.amazon.com/dp/B07V7F5K8T | trigger in face + trigger in dock → Schottky diode-OR → XL4015 set **CC 2.5 A / CV 12.55 V** (set & verify with meter, no battery attached) → pack BMS. Explicit specs, spares of everything |
| **Dock contacts** | magnetic pogo pair, 2-pin **12 V 3 A** ×2 pairs | $3.99/pair | https://www.amazon.com/dp/B0D1CM7TRS | spring/male half in the DOCK (wear item), flat female in droid underside; polarized magnet = free wrong-way protection. 3 A rating matches ≤3 A charge current |
| **Dock supply** | USB-C PD trigger board @ 15 V + any owned PD brick | ~$6 | search "USB-C PD trigger board 15V" | brick's current limit = dock safety; dock body printed; ArUco marker is paper. Underside recesses + face USB-C cutout go into shells BEFORE printing |
| Servo-rail UBEC | 8 A cont / 12 A max, 5 V/6 V select, 2–6S | $18.98 | https://www.amazon.com/dp/B07DD9L6P6 | set to **6 V**. (The "10A" ZTW B071CHGWRM is 6 A continuous — this one's actually beefier) |
| 5 V / 3 A buck, USB-C out | PlusRoc 12/24→5 V | $8.99 | https://www.amazon.com/dp/B09DGDQ48H | powers the Pi via its USB-C directly |
| Slide switches | 110-pc SPDT kit | $8.99 | https://www.amazon.com/dp/B0FNK8B1YV | need 3 |
| Silicone wire | BNTECHGO 22 AWG 10-color | $13.28 | https://www.amazon.com/dp/B01M0O1NXM | add 18 AWG for battery/servo rail (same brand) |
| JST-XH kit | 2/3/4-pin pre-crimped | $18.39 | https://www.amazon.com/dp/B09SX5JWRV | low stock (6 left); alt B0HBXHCF2P $7.99 |

## Senses & voice

| Item | Buy | Price | Link | Notes |
|---|---|---|---|---|
| **Head brain: Seeed XIAO ESP32S3 Sense** (camera + mic onboard) | replaces Pi Zero 2 W + IMX708 + I2S mic — **Pi drought pivot 2026-08-10** (Digi-Key = 54-wk lead, Pi Hut/US resellers sold out; rpilocator reports were stale) | ~$23.99 | https://www.amazon.com/dp/B0C69FFVHH (verify title says "Sense" — the ~$17 variant has NO camera) | VGA–SVGA MJPEG + audio streaming; optional $6 threaded 120° OV2640 lens. Upgrade path: Pi Zero 2 W (SKU SC0510/SC1176) + SainSmart IMX708 120° (B0GS5MNHJB) via new head tray if stock returns |
| ~~ICS-43434 I2S mic~~ | DROPPED — mic is onboard the XIAO Sense | — | — | |
| Eye LED ring | 12-bit WS2812 ring | $8.99 | https://www.amazon.com/dp/B0C7CFQXY3 | verify ring OD clears printed Pupil bore |
| I2S amp | MAX98357A 2-pack | $6.88 | https://www.amazon.com/dp/B0DPJRLMDJ | in stock |
| Speaker 40 mm 4 Ω 3 W | Gikfun | $8.99 | https://www.amazon.com/dp/B01LN8ONG4 | in stock |
| ~~ToF~~ | ~~VL53L5CX-SATEL~~ SKIP — 3× owned VL53L0X (see skip table) | — | — | upgrade path later: VL53L5CX-SATEL B0BGJ3GVHR $31.66 |
| IMU | BNO085 module | $20.49 | https://www.amazon.com/dp/B0CDGZMLPP | in stock |
| Current sensor | HiLetgo INA219 2-pack | $8.19 | https://www.amazon.com/dp/B07VL8NY32 | in stock |

## Consumables (generic — any listing works)

JB Weld or 30-min epoxy (inserts) · blue threadlocker · PTFE/silicone grease (gears) ·
small zipties · 32 GB microSD (Pi)

---

**Rough total: ~$530–590** after all owned-parts skips, including the off-Amazon Pi + camera (unverified estimate — cart it for the real number).

Ordering priority if splitting: motors (4–5 day ship) + servos + bearings first (build-blockers with low-stock flags), electronics second.
