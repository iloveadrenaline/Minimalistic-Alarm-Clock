# Minimalistic Alarm Clock

A four-key desk clock with a 60° display, designed around the Seeed XIAO ESP32C3. I wanted the time and alarm setting to be visible together, with physical keys for adjustments.

**Status — pre-build.** I have designed the board and enclosure. I have yet to assemble the clock or test the firmware on the hardware.

<img width="843" height="581" alt="Captură de ecran 2026-10-18 183512" src="https://github.com/user-attachments/assets/ee764963-3baf-4e60-a6ae-8652da0faae0" />

[Onshape assembly](https://cad.onshape.com/documents/6fedfa32d8549fedebcc7a2f/w/9888169672ce6c286769ae5b/e/3693f4b94f23b41e8b603b94) · [PCB](PCB/clock.kicad_pcb) · [Schematic](PCB/clock.kicad_sch) · [Firmware](Firmware/clock_firmware.ino) · [CSV](bill_of_materials.csv)

## Bill of materials

**Estimated USD 109.00 delivered to Romania** = $56.21 for purchases and printing + $52.79 in shipping allowances. Each row budgets one purchase unit, even when only part of a pack is used. [Download the same figures as CSV](bill_of_materials.csv).

| Item and source | Used per clock | Purchase unit | Est. USD |
|---|---:|---|---:|
| [XIAO ESP32C3](https://www.seeedstudio.com/Seeed-XIAO-ESP32C3-p-5431.html) | 1 board | 1 board | $4.99 |
| [ER-TFTM2.25-1 with pin header](https://www.buydisplay.com/spi-tft-2-25-lcd-76x284-display-module-st7789-breakout-board-for-arduino-raspberry-pi) | 1 module | 1 module | $4.83 |
| [Kailh White MX switches](https://www.adafruit.com/product/4955) | 4 switches | 10 pack | $6.95 |
| [Translucent MX keycaps](https://www.adafruit.com/product/4956) | 4 caps | 10 pack | $4.95 |
| [PS1240 passive piezo](https://www.adafruit.com/product/160) | 1 piezo | 1 piezo | $1.50 |
| [Female header 2.54 mm](https://www.adafruit.com/product/598) | 1 × 8 positions | 5 strips of 36 | $2.95 |
| [Male-to-female leads 75 mm](https://www.adafruit.com/product/1953) | 8 leads | 20 pack | $1.95 |
| [M3×5×4 brass inserts](https://cnckitchen.store/products/made-for-voron-gewindeeinsatz-threaded-insert-m3x5x4-100-stk-pcs) | 8 inserts | 100 pack | $10.89 |
| [M3×8 low-head TX10](https://cnckitchen.store/products/schraube) | 4 screws | 25 pack | $6.60 |
| [M3×16 low-head TX10](https://cnckitchen.store/products/schraube) | 4 screws | 25 pack | $6.60 |
| [Clock PCB](https://jlcpcb.com/quote) | 1 board | 5-board estimate | $2.00 |
| [Printed case](https://github.com/iloveadrenaline/Minimalistic-Alarm-Clock/tree/main/Production) | 1 top and 1 base | PLA allowance | $2.00 |
| [Shipping to Romania – Seeed](https://www.seeedstudio.com/Seeed-XIAO-ESP32C3-p-5431.html) | 1 order | allowance | $8.00 |
| [Shipping to Romania – BuyDisplay](https://www.buydisplay.com/spi-tft-2-25-lcd-76x284-display-module-st7789-breakout-board-for-arduino-raspberry-pi) | 1 order | allowance | $8.00 |
| [Shipping to Romania – Adafruit](https://www.adafruit.com/product/4955) | 1 order | allowance | $20.00 |
| [Shipping to Romania – CNC Kitchen](https://cnckitchen.store/policies/shipping-policy) | 1 order | allowance | $9.79 |
| [Shipping to Romania – PCB](https://jlcpcb.com/quote) | 1 order | allowance | $7.00 |
| **Total incl. shipping** | | | **$109.00** |

These are planning figures. Shipping links lead to the relevant supplier or quote page. Check carts with a Romanian delivery address before ordering. Taxes, import fees and postal handling may add to the total. The CNC Kitchen allowance uses €1 ≈ $1.10, €9.90 per insert pack, €6 per screw pack as a baseline and €8.90 for shipping. Select both screw lengths separately and check the variant prices. The PCB and PLA amounts assume a standard small-board run and access to a printer. I assume a USB-C data cable, soldering tools and solder are available.

For a lower-cost build, source the eight inserts and eight screws locally or share the packs. The linked low-head screws and translucent keycaps are proposed substitutes. Check head clearance and key travel in CAD. If the CNC Kitchen link opens the storefront, search for **VORON M3x5x4** (5 mm outside diameter, 4 mm length).

## Assembly

1. **Check fit first.** Compare the [assembly](CAD/Alarm_Clock_Assembly.step) with the 30 × 63 mm [display module and pinout](https://www.buydisplay.com/download/manual/ER-TFTM2.25-1_Datasheet.pdf). Use the breakout with an eight-pin header, not the bare panel. Check clearance behind the tilted face, cable reach and the USB port. Print the [base](Production/Clock_Base.stl) and [top](Production/Clock_Top.stl) at actual size.
2. **Make the board.** Inspect the outline, holes and copper in the fabricator preview before ordering [the Gerber ZIP](Production/gerbers.zip). Dry-fit all components. With power disconnected, align U1 by its GND and 3V3 pads and solder the XIAO to the matching pads. Fit an eight-position section of the female strip at J1. Sacrifice the adjacent position when trimming the strip.
3. **Fit the controls.** Align SW1–SW4 squarely with the cover before soldering. Match the passive piezo to BZ1 and verify the 7.6 mm pad spacing before fitting. Check for solder bridges and a short between 3V3 and GND before applying power.
4. **Wire the screen.** Connect the male ends to J1 and the female ends to the display header. Match each signal using the table below. Pin 1 is ground. Keep the leads clear of screw bosses and the keys.
5. **Test before closing.** Upload the sketch and follow the checks below. Unplug USB before adjusting wiring. Install the M3 inserts in the printed bosses. Seat the display in the angled opening and the PCB on its mounting posts. Dry-fit the short and long screws against the assembly and use the length that engages each insert without bottoming out. Fit the cover and press on the keycaps.

### Display wiring

The PCB routes the clock to D9. The sketch uses software SPI to follow that routing. D9 is also a boot strap pin, so the module must allow it to stay high during reset.

| J1 | TFT pin | XIAO |
|---:|---|---|
| 1 | GND | GND |
| 2 | VCC | 3V3 |
| 3 | SCL / SPI clock | D9 |
| 4 | SDA / MOSI | D10 |
| 5 | RESET | D8 |
| 6 | D/C | D4 |
| 7 | CS | D5 |
| 8 | BLK control | D6 |

SW1 through SW4 connect D0 through D3 to ground. BZ1 uses D7. Use the XIAO board labels, which differ from raw GPIO numbers.

## Firmware and first boot

1. In Arduino IDE, install **esp32 by Espressif Systems** through Boards Manager and select **XIAO_ESP32C3**. Install **Adafruit GFX Library** and **Adafruit ST7735 and ST7789 Library** with their dependencies in Library Manager.
2. Open [clock_firmware.ino](Firmware/clock_firmware.ino). Accept the IDE prompt to create a matching sketch folder if needed. Connect USB-C, select the board port and upload.
3. The expected screen shows 12:00:00 and a disabled 07:00 alarm. Check all four edges of the 284 × 76 image. Rotation, panel offsets, colors and buzzer volume still need a physical check.
4. Press **SW1** to cycle through clock hours, clock minutes, alarm hours, alarm minutes and normal display. **SW2** increases the selected field and **SW3** decreases it. **SW4** returns to the normal display or toggles the alarm when already there.
5. Set the alarm one minute ahead, return to normal and enable it. At the minute boundary, check for a pulsing tone and the WAKE UP message. Any key silences it for the day. Press SW4 again in normal mode to disable it.

Timekeeping uses the controller timer. The clock may drift and loses its settings when unplugged. The alarm only triggers in normal display mode.

## Board and enclosure views

<img width="1123" height="674" alt="Captură de ecran 2026-10-17 223303" src="https://github.com/user-attachments/assets/28b49d7e-8888-46c5-8535-8cff021fca04" />

<img width="1183" height="781" alt="Captură de ecran 2026-10-17 223756" src="https://github.com/user-attachments/assets/14c901c2-40b0-4662-820c-11f3930e5ff5" />

<img width="1005" height="702" alt="Captură de ecran 2026-10-18 182551" src="https://github.com/user-attachments/assets/9272009d-acc9-4ddc-b274-dd93e06de209" />

## Credits

Designed by [iloveadrenaline](https://github.com/iloveadrenaline) for [Hack Club Phantom](https://phantom.hackclub.com). The original sketch used Claude and Gemini. ChatGPT helped revise the BOM, documentation and firmware, including the SPI display driver integration and clock controls.

MIT license.
