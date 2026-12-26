# yecnodF435
![Version](https://img.shields.io/badge/version-v2.0-green)
![MCU](https://img.shields.io/badge/MCU-AT32F435-blue)
![Betaflight](https://img.shields.io/badge/Betaflight-2026.12.2-orange)
![Format](https://img.shields.io/badge/format-30.5x30.5-lightgrey)
![Gyro](https://img.shields.io/badge/IMU-LSM6DSK320X-purple)
![Baro](https://img.shields.io/badge/baro-DPS310%20%7C%20SPA06-teal)
![Flash](https://img.shields.io/badge/blackbox-XT25F128-yellow)
![OSD](https://img.shields.io/badge/OSD-AT7465E-informational)
![Status](https://img.shields.io/badge/status-prototype-yellow)
![Designed in](https://img.shields.io/badge/designed%20in-KiCad-blue)
![License](https://img.shields.io/badge/license-GPLv3-red)  

The yecnodF435 is a quadcopter flight controller built around the AT32F435RGT7. It has separate connections for analog and digital video transmitters. For analog setups, the onboard AT7456E overlays flight data on the camera feed.


## Features

* LSM6DSK320X gyroscope and accelerometer, plus an SPA06-003 barometer
* 16 MB of onboard flash for Blackbox logs
* 4 motor outputs, ESC telemetry, battery voltage and current sensing inputs
* 5 UARTs, I2C pads, GPS and receiver connections, and an SBUS inverter
* 5 V and 12 V buck converters, with a dedicated 1.8 V regulator for the gyro
* Power and flight controller status LEDs, plus a buzzer output
* USB-C, boot and reset buttons, and SWD test points

## Schematic/PCB
<a href="https://kicanvas.org/?github=https://github.com/lmiez/yecnodF435/blob/main/KiCAD/yecnodF435.kicad_sch">
  <img src="https://img.shields.io/badge/View%20Schematic-KiCanvas-7b4fd6?style=for-the-badge&logo=kicad&logoColor=white">
</a>
<a href="https://kicanvas.org/?github=https://github.com/lmiez/yecnodF435/blob/main/KiCAD/yecnodF435.kicad_pcb">
  <img src="https://img.shields.io/badge/View%20PCB-KiCanvas-2ea44f?style=for-the-badge&logo=kicad&logoColor=white">
</a>

## Cost and BOM

| Item | Supplier | Qty | Total (USD) | Link |
|---|---|---:|---:|---|
| Bare PCBs + Stencils | JLCPCB | 5 + 2 stencils | $8.19 | [Site](https://jlcpcb.com/) |
| ICs and passive components | LCSC | 32 | $76.05 | [CSV](https://github.com/lmiez/yecnodF435/blob/main/BOMs/LCSC%20BOM.csv) [Site](https://www.lcsc.com/) |
| Shipping and taxes | LCSC/JLCPCB | 2 | $58.14 | |
| **Total** | | | **$142.38** | |

**Cost per assembled board (no shipping/tax)** — 16.848 USD (72.5% less than my first FC!!!!!)

## Build notes

* PCB revision and mounting pattern — ![Version](https://img.shields.io/badge/version-v1.0-green)
* Betaflight target and tested version — ![Version](https://img.shields.io/badge/version-v1.2-green)
* First power-up and flight test results — TBD

## Renders

<img width="2140" height="1050" alt="pcb_side_by_side" src="https://github.com/user-attachments/assets/fc908c4a-6ca0-4c6b-8a8d-40800758f637" />

## Build photos

TBD
## Demo

TBD

