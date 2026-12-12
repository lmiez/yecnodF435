# yecnod F435 V1

## Description

Open-source 20x20 flight controller built around the Artery AT32F435RGT7, designed for use with Betaflight. This is the follow-up to the [yecnodF405](https://github.com/), moving to a smaller form factor and a faster MCU, with a new gyro and a more compact power section.

Designed in KiCad 10.0.6. Schematic file: `yecnodF435 20x20.kicad_sch` (A3, dated 2026-11-07, rev 1).

## Features

- AT32F435RGT7 MCU (LQFP64) with 8 MHz crystal
- LSM6DSK320X IMU on SPI (with SPI test points and termination resistors)
- SPA06-003 barometer on I2C
- 16MB Blackbox flash (XT25F128F, SPI)
- AT7456E analog OSD with its own 27 MHz crystal
- 5 UARTs broken out (UART1 to UART5)
- 4 motor outputs on an 8-pin ESC connector (also carries battery, GND, current sense and telemetry)
- Digital VTX connector (12V, GND, UART TX/RX, SBUS)
- Dedicated pads for analog VTX, analog camera, RX and GPS
- USB-C connector (`TYPE-C-31-M-12`) with 5.1K CC resistors
- 5V buck converter (TPS54302, 3A, 10uH)
- 12V buck converter (TPS54302, 3A, 10uH)
- 1V8 LDO for the gyro (TPS7A2018, 300 mA)
- 3V3 LDO for the MCU and misc. (TLV77533P, 500 mA)
- 5V ORing (two Schottky diodes) between USB VBUS and the 5V buck, giving a 4V5 rail for RX/GPS pads
- Hardware SBUS inverter (SS8050 transistor)
- Buzzer driver transistor (SS8050)
- VBAT divider (100K / 10K) and current sense bypass cap
- I2C pad pull-ups (4.7K) for external sensors
- Boot button and NRST circuit
- Status LEDs: blue and green for Betaflight status, plus LEDs for the 3V3, 5V and 12V rails
- SWD test points (SWDIO / SWCLK)
- Mounting holes: 4x M3 and 4x M4 (see Notes)

## Power Tree

| Rail | Source | Regulator | Max current | Used for |
|------|--------|-----------|-------------|----------|
| +BATT | Battery (ESC connector) | none | n/a | Input to both bucks |
| +5V | +BATT | TPS54302 (U1) | 3A | OSD, camera, 5V pads, 3V3 LDO input path |
| +12V | +BATT | TPS54302 (U4) | 3A | VTX, camera |
| +3V3 | 5V | TLV77533P (U2) | 500 mA | MCU, flash, barometer, OSD logic |
| +1V8 | 3V3 | TPS7A2018 (U3) | 300 mA | Gyro |
| 4V5 | 5V / USB VBUS (ORing) | Schottky diodes (D1, D2) | n/a | RX and GPS pads |

## Connectors and Pads

| Name | Part / Type | Purpose |
|------|-------------|---------|
| J1 | SM08B-SRSS-TB (8 pin) | ESC connector: BATT, GND, CURR, TELEM, MOTOR1 to MOTOR4 |
| U10 | SM06B-SRSS-TB (6 pin) | Digital VTX: 12V, GND, UART TX/RX, SBUS |
| USBC1 | TYPE-C-31-M-12 | USB / DFU / configurator |
| Analog VTX pads | Test pads | 12V, 5V, GND, CVBS OUT, UART TX2/RX2 |
| Analog cam pads | Test pads | CVBS IN, 5V, GND |
| RX pads | Test pads | 4V5, GND, UART TX3/RX3 |
| GPS pads | Test pads | 4V5, GND, UART TX5/RX5, SDA, SCL |
| SW2 | LCK-TA045H15-1WL | BOOT button |

## Schematic Sections

- **Voltage regulators**: 5V buck, 12V buck, 1V8 gyro LDO, 3V3 LDO, 5V ORing
- **MCU**: AT32F435RGT7, crystal, boot, NRST, decoupling
- **Sensors**: gyro (SPI), barometer (I2C) with filtering, 16MB flash (SPI)
- **OSD**: AT7456E with 27 MHz crystal, analog camera in, CVBS out
- **COMM**: USB-C, ESC connector, digital VTX connector
- **Misc**: VBAT divider, current bypass, SBUS inverter, buzzer transistor, I2C pad pull-ups
- **LEDs**: BF status LEDs and LDO/buck status LEDs
- **Mounting and test points**: SPI test points for the gyro, SWD pads, power test pads

## Pin Notes

- Some UART pads are marked **NO 4V5** in the schematic (UART1 and UART2 pads). Do not feed 4V5 into them.
- SPI buses: gyro, flash and OSD each have their own chip select line and test points.
- Check target definitions (pin mapping for gyro, flash, OSD, baro, SBUS inverter, motors) before flashing.

## Firmware

Betaflight support for the AT32F435 is available upstream. A custom target for this board is not written yet.

- Target name: `yecnodF435` (TODO)
- Config: TODO

## COST

- TODO (fill in once the final BOM is ordered)

## BOM

|   | NAME | PURPOSE | QTY | PRICE | LINK |
|---|------|---------|-----|-------|------|
| 1 | LCSC | PASSIVES/ALL IC'S | 1 | TODO | [LINK](https://www.lcsc.com) |
| 2 | JLCPCB | PCBS | 5 | TODO | [LINK](https://jlcpcb.com/) |

Main ICs for reference: AT32F435RGT7, LSM6DSK320X (LSM6DSK320XTR), SPA06-003, XT25F128FWOIGT-W, AT7456E, TPS54302 (x2), TPS7A2018, TLV77533P, SS8050 (x2).

## Notes

- This is a revision 1 board, so expect mistakes. Please review the schematic yourself before building one.
- The schematic currently has a mix of M3 and M4 mounting holes. Check the PCB outline and your stack before ordering.
- The 20x20 form factor means a tight layout, so hot-air soldering is recommended for the buck converters and 0402 passives.

## Photos

TODO

## Build Photos

TODO

## Demo

TODO
