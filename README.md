# Minimalistic Alarm Clock

A four-key desk clock with a 60° display, designed around the Seeed XIAO ESP32C3. I wanted the time and alarm setting to be visible together, with physical keys for adjustments.

**Status — pre-build.** I have designed the board and enclosure. I have yet to assemble the clock or test the firmware on the hardware.

<img width="843" height="581" alt="Captură de ecran 2026-10-18 183512" src="https://github.com/user-attachments/assets/ee764963-3baf-4e60-a6ae-8652da0faae0" />

[Onshape assembly](https://cad.onshape.com/documents/6fedfa32d8549fedebcc7a2f/w/9888169672ce6c286769ae5b/e/3693f4b94f23b41e8b603b94) · [PCB](PCB/clock.kicad_pcb) · [Schematic](PCB/clock.kicad_sch) · [Firmware](Firmware/clock_firmware.ino) · [CSV](bill_of_materials.csv)

## Bill of materials

[CSV with the same prices and quantities](bill_of_materials.csv) · One clock · Delivery to Romania

**Total including quoted shipping — USD 44.24 plus RON 215.03.** JLC and BuyDisplay account for USD 31.04 and USD 13.20 respectively. DigiKey accounts for RON 170.84 and the two domestic orders add RON 44.19 including locker delivery. Any additional VAT or import charges due on delivery are unconfirmed and excluded.

The DigiKey Romania cart on 29 December 2026 showed RON 80.84 for parts and RON 90.00 for shipping. The five individual prices below are catalogue references totaling RON 76.40. The RON 4.44 difference reconciles those prices with the cart subtotal. It is already included in RON 80.84. Use Romania and RON for all five lines, including the [XIAO listing in the Romanian catalogue](https://www.digikey.ro/en/product-highlight/s/seeed/xiao-series-development-boards).

| Supplier | Item | Purchase unit | Qty | Currency | Unit price | Line total |
| ---|---|---|---:|---|---:|---: |
| DigiKey | [Seeed XIAO ESP32C3 (113991054)](https://www.digikey.com/en/products/detail/seeed-technology-co-ltd/113991054/16652880) | 1 board | 1 | RON | 24.28 | 24.28 |
| DigiKey | [Kailh Blue clicky MX (Adafruit 5123)](https://www.digikey.ro/ro/products/detail/adafruit-industries-llc/5123/14617350) | 1 switch | 4 | RON | 4.28 | 17.12 |
| DigiKey | [Translucent MX caps (Adafruit 4956)](https://www.digikey.ro/ro/products/detail/adafruit-industries-llc/4956/13997776) | 10 pack (use 4) | 1 | RON | 22.29 | 22.29 |
| DigiKey | [TDK PS1240P02BT passive piezo](https://www.digikey.ro/ro/products/detail/tdk/PS1240P02BT/935924) | 1 piezo (cut tape) | 1 | RON | 3.46 | 3.46 |
| DigiKey | [3-inch M/F leads (Adafruit 1953)](https://www.digikey.ro/ro/products/detail/adafruit-industries-llc/1953/7241478) | 20 pack (use 8) | 1 | RON | 9.25 | 9.25 |
| DigiKey | Cart subtotal minus catalogue subtotal | 80.84 less 76.40 (not a fee) | 1 | RON | 4.44 | 4.44 |
| DigiKey | [Shipping to Romania](https://www.digikey.ro/en/help-support/delivery-information/delivery-time-and-cost) | 1 combined shipment | 1 | RON | 90.00 | 90.00 |
| BuyDisplay | [ER-TFTM2.25-1 with header](https://www.buydisplay.com/spi-tft-2-25-lcd-76x284-display-module-st7789-breakout-board-for-arduino-raspberry-pi) | 1 module | 1 | USD | 4.83 | 4.83 |
| RepRapMania | [M3×5×4 inserts](https://www.reprapmania.ro/cumpara/piulite-inserabile-m3xd5-0xl4-0-mm-pachet-25-bucati-1982) | 25 pack (use 8) | 1 | RON | 12.19 | 12.19 |
| Filetul | [DIN 7985 M3×8 PH1](https://filetul.ro/surub-cu-cap-bombat/16418-surub-cu-cap-bombat-si-locas-cruciform-din-7985-otel-inoxidabil-a2-m3x8-ph1.html) | 1 screw | 4 | RON | 0.11 | 0.44 |
| Filetul | [DIN 7985 M3×16 PH1](https://filetul.ro/surub-cu-cap-bombat/13697-surub-cu-cap-bombat-si-locas-cruciform-din-7985-otel-inoxidabil-a2-m3x16-ph1.html) | 1 screw | 4 | RON | 0.14 | 0.56 |
| Filetul | [Shipping to Romania](https://filetul.ro/content/11-metode-de-livrare) | FANbox pickup | 1 | RON | 17.00 | 17.00 |
| RepRapMania | [Shipping to Romania](https://www.reprapmania.ro/info/transport-si-livrare) | GLS locker prepaid | 1 | RON | 14.00 | 14.00 |
| BuyDisplay | [Shipping to Romania](https://www.buydisplay.com/spi-tft-2-25-lcd-76x284-display-module-st7789-breakout-board-for-arduino-raspberry-pi) | 4PX Priority Registered Mail (duties and taxes included) | 1 | USD | 8.37 | 8.37 |
| JLCPCB | [90 × 62 mm PCB](https://jlcpcb.com/quote) | 5 boards (use 1) | 1 | USD | 2.00 | 2.00 |
| JLC3DP | [Clock_Top.stl](https://github.com/iloveadrenaline/Minimalistic-Alarm-Clock/blob/main/Production/Clock_Top.stl) | White 9600 resin | 1 | USD | 2.22 | 2.22 |
| JLC3DP | [Clock_Base.stl](https://github.com/iloveadrenaline/Minimalistic-Alarm-Clock/blob/main/Production/Clock_Base.stl) | White 9600 resin | 1 | USD | 3.16 | 3.16 |
| JLC | [Shipping to Romania](https://jlcpcb.com/) | EuroPacket DDP combined | 1 | USD | 18.27 | 18.27 |
| JLC | [Customs duties and taxes](https://jlcpcb.com/) | Combined checkout | 1 | USD | 5.39 | 5.39 |
| Checkout | [Any additional DigiKey VAT or import charges](https://www.digikey.ro/en/help-support/delivery-information/delivery-time-and-cost) | Confirm at checkout or delivery | 1 | RON | Pending | Pending |

### Ordering notes

- Use four full-height MX switches. The proposed Blue switches click audibly, unlike the original linear Black switches. The keycap and wire prices cover whole packs. Solder the wires directly to J1. The Adafruit numbers identify the parts to buy through DigiKey.
- Check PH1 head clearance against the printed recesses before buying. The threads and lengths match the original hardware, but the heads differ from low-profile TX10 screws. Prices assume four of each length can be purchased and FANbox is available.
- The combined JLC checkout quote on 29 December 2026 was **USD 31.04**. It includes USD 7.38 for [five PCBs](Production/gerbers.zip) and both case pieces, USD 18.27 for EuroPacket shipping and USD 5.39 for duties and taxes. Shipping and taxes are counted once. Both prints use white 9600 resin with general sanding. Review the printing risk flags and confirm insert compatibility before ordering.
- Confirm delivery and any minimum order values in each cart. Add only taxes and handling not already included. Keep the two currencies separate until the actual conversion rate is known. Tools and a USB-C data cable are reusable equipment outside the parts budget.

## Assembly

1. **Check fit first.** Compare the [assembly](CAD/Alarm_Clock_Assembly.step) with the 30 × 63 mm [display module and pinout](https://www.buydisplay.com/download/manual/ER-TFTM2.25-1_Datasheet.pdf). Use the breakout with an eight-pin header, not the bare panel. Check clearance behind the tilted face, cable reach and the USB port. Have the [base](Production/Clock_Base.stl) and [top](Production/Clock_Top.stl) printed at actual size.
2. **Make the board.** Inspect the outline, holes and copper in the fabricator preview before ordering [the Gerber ZIP](Production/gerbers.zip). Dry-fit all components. With power disconnected, align U1 by its GND and 3V3 pads and solder the XIAO to the matching pads. Keep J1 free for the eight wires.
3. **Fit the controls.** Align SW1–SW4 squarely with the cover before soldering. Match the passive piezo to BZ1 and verify the 7.6 mm pad spacing before fitting. Check for solder bridges and a short between 3V3 and GND before applying power.
4. **Wire the screen.** Check the cable length with the case open first. Keep the female ends for the display header. Cut off the male ends, strip and tin the wires, then solder each wire into its matching J1 hole. Leave slack and secure the wires against strain. Match each signal using the table below. Pin 1 is ground. Keep the leads clear of screw bosses and the keys.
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
