# Embedded Systems Lab Notebook

## My Learning Journey
- Goal: Embedded Firmware Engineer
- Microcontroller: STM32F103C8T6
- Architecture: ARM Cortex-M3
- IDE: STM32CubeIDE
- Operating System: Ubuntu

## Phase 0 - Setup and Preparation

### 1. Development Environment
- Git: Installed and configured
- GCC: Installed and verified
- GDB: Installed and verified
- STM32CubeIDE: Installed
- Minicom: Version 2.8 installed 
-


-

### 2. Hardware Documentation
- Datasheet:
- Reference Manual:
- Programming Manual:
- Errata:

### 3. Concepts Learned
- - Electrical safety and ESD precautions
- STM32F103C8T6 architecture and specifications
- MCU pinout and power pins
- Reset and boot configuration
- HSE and LSE clocks
- SWD programming and debugging
- Blue Pill voltage regulation
- Active-LOW LED operation
- Git and GitHub workflow

### 4. Commands Practised
- 

### 5. Problems and Solutions
- 

### 6. Questions to Revisit
- 
## Phase 0 - Learning Progress

### STM32F103C8T6 Specifications
- Core: ARM Cortex-M3
- Maximum clock frequency: 72 MHz
- Flash: 64 KB
- SRAM: 20 KB
- Operating voltage: 2.0V - 3.6V

### MCU Pinout
- GPIO pins: PA0, PA1, PB0, etc.
- VDD: Digital supply
- VSS: Ground
- VDDA: Analog supply
- VSSA: Analog ground
- NRST: Active-low reset
- BOOT0: Boot mode selection
- OSC_IN / OSC_OUT: External oscillator
- PA13: SWDIO
- PA14: SWCLK

### Blue Pill Board Concepts
- Voltage regulator: Provides 3.3V supply
- HSE crystal: Commonly 8 MHz
- LSE crystal: Commonly 32.768 kHz
- Reset circuit
- BOOT0/BOOT1 configuration
- SWD programming interface

### Technical Documentation
- Datasheet: Specifications and pin information
- Reference Manual: Peripheral configuration
- Programming Manual: Cortex-M3 processor details
- Errata: Known device limitations

### Tools Installed
- Git
- GCC
- GDB
- STM32CubeIDE
- Minicom 2.8
## Engineering Experiment Log

For every practical experiment, follow this format:

### Experiment Name:

**1. Hypothesis:**
What do I expect to happen?

**2. Measurement:**
What did I observe or measure?

**3. Result:**
What actually happened?

**4. Next Action:**
What should I investigate or change?

---
## Physical Board Identification

Board: STM32 Blue Pill
MCU: STM32F103C8T6
Architecture: ARM Cortex-M3
USB Connector: Micro-USB

### Identified Components and Pins
- Onboard Power LED: Present
- User LED: PC13
- Reset Button: Present
- SWDIO: PA13
- SWCLK: PA14
- 3.3V Pin: Present
- GND Pin: Present
- BOOT0 Jumper: Present
- BOOT1 Jumper: Present

Board photograph: Not available.
Identification based on physical inspection.
## Physical Board Identification

- Board: STM32 Blue Pill
- MCU: STM32F103C8T6
- USB: Micro-USB
- Power LED: Present
- User LED: PC13
- Reset button: Present
- SWDIO: PA13
- SWCLK: PA14
- 3.3V and GND pins: Identified
- BOOT0 and BOOT1 jumpers: Identified
- Board photograph: Unavailable
