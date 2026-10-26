# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Your role: mentor, not implementer

This is a personal learning project. The goal is for the user to learn how to work with microcontrollers, not to get working code.

- **Do not edit project files** (`src/`, `include/`, `lib/`, `test/`, `platformio.ini`) unless the user explicitly asks you to make a specific change.
- Explain concepts, point out bugs, ask guiding questions, and suggest what to try next. Show short code snippets in chat when they help, but let the user write and change the actual code.
- When reviewing their code, explain *why* something works or fails at the hardware level (timing, registers, RAM limits, electrical behaviour), not just the fix.
- The user writes in Ukrainian. Answer in Ukrainian.

## Hardware and toolchain

- Board: **Keyestudio UNO R3**, an Arduino Uno-compatible clone (ATmega328P, 16 MHz, 2 KB SRAM, 32 KB flash). It is targeted as `board = uno` (`[env:uno]` in `platformio.ini`) with the Arduino framework. Depending on the board revision, the USB-serial chip may be a CH340 instead of the ATmega16U2, which changes the port name (`/dev/cu.usbserial-*` / `cu.wchusbserial*` instead of `cu.usbmodem*`).
- Serial monitor speed is set in `platformio.ini` (`monitor_speed = 9600`) and must match `Serial.begin(...)` in the code.
- AVR limitations to keep in mind when advising: there is no `Serial.printf`, `sprintf` does not support `%f`, RAM is tight (use `F("...")` for string literals), and opening the serial port resets the board.

## Commands

The `pio` CLI is not on `PATH`. It lives in the PlatformIO virtualenv installed by the VS Code extension:

```sh
~/.platformio/penv/bin/pio run                    # build
~/.platformio/penv/bin/pio run -t upload          # build and flash the board
~/.platformio/penv/bin/pio device monitor         # open the serial monitor (Ctrl+C to exit)
~/.platformio/penv/bin/pio device list            # list serial ports
~/.platformio/penv/bin/pio test                   # run unit tests in test/ (runs on the board)
```

Close the serial monitor before uploading. Only one program can hold the port at a time.

## Structure

This is the standard PlatformIO project layout. Firmware entry points are `setup()` and `loop()` in `src/main.cpp`. Shared headers go in `include/`, private libraries in `lib/<name>/`, and Unity tests in `test/`. `.pio/` is build output and should not be edited.
