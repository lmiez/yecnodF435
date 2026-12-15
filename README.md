# yecnodF435

The yecnodF435 is a quadcopter flight controller built around the AT32F435RGT7. It has separate connections for analog and digital video transmitters. For analog setups, the onboard AT7456E overlays flight data on the camera feed.
!\[License](https://img.shields.io/badge/license-GPLv3-blue)

!\[MCU](https://img.shields.io/badge/MCU-AT32F435-green)

!\[Betaflight](https://img.shields.io/badge/Betaflight-2026.12-orange)

## Features

* LSM6DSK320X gyroscope and accelerometer, plus an SPA06-003 barometer
* 16 MB of onboard flash for Blackbox logs
* 4 motor outputs, ESC telemetry, battery voltage and current sensing inputs
* 5 UARTs, I2C pads, GPS and receiver connections, and an SBUS inverter
* 5 V and 12 V buck converters, with a dedicated 1.8 V regulator for the gyro
* Power and flight controller status LEDs, plus a buzzer output
* USB-C, boot and reset buttons, and SWD test points

**KiCad schematic** — `yecnodF435.kicad\\\_sch`

## Cost and BOM

|Item|Supplier|Qty|Total (USD)|
|-|-|-:|-:|
|Bare PCBs + Stencils|JLCPCB|5 + 2 Stencils|8.19|
|ICs and passive components|LCSC|32|$76.05|
|Shipping and taxes|LCSC/JLCPCB|2|58.14|

**Cost per assembled board (no shipping/tax)** — 16.848 USD (72.5% less than my first FC!!!!!)

## Build notes

* PCB revision and mounting pattern — TBD
* Betaflight target and tested version — TBD
* First power-up and flight test results — TBD

## Build photos

<!-- !\\\[Front of the assembled F435](images/front.jpg) -->

<!-- !\\\[Back of the assembled F435](images/back.jpg) -->

## Demo

TBD

