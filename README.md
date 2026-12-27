# Balance Bot with FPGA Controller
A two-wheeled robot that balances itself; built on an STM32F411 Black Pill, and a DE10-Lite FPGA as a handheld controller that sends derive commands over an nRF24L01+ radio.

Firmware is written in C with ST's CMSIS header for addresses (no HAL), the chassis is designed in SolidWorks and 3D printed, and the robot ends on a KiCad carrier PCB.

## Status
**IN PROGRESS**
firmware skeleton only; currently prototyping hardware.

## Goals
- Balance loop at a fixed 500 Hz to 1kHz from a hardware timer with measured jitter
- Own startup code, linker script, clock setup, peripheral and device drivers
- Keep balancing if the radio link drops
- FPGA design verified in ModelSim before running on the board
- Targets: recover from a 10 degree lean, under 500g, 20+ minutes of runtime

## Architecture

## Hardware
| Component | No. Needed | Purpose |
| ----- | ----- | ----- |
| STM32F411CEU6 | 1 | Main microcontroller | 
| DE10-Lite | 1 | Remote control (gyroscope) |
| MPU6500 | 1 | 6-axis IMU |
| TB6612FNG | 1 | Motor driver |
| GA12-N20 50:1 encoder motors | 2 | Wheel motors |
| nRF24L01+ | 2 | RF transceiver |
| MP1584 5V buck | 1 | DC voltage regulator |
| LiPo Cells (as 2S2P) | 4 | Battery power |