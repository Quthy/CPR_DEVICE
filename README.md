# CPR_DEVICE

A CPR training device that tracks compression speed, clicks a steady beat and coaches the user by voice.

> **Training prototype only.** This is not a medical device. Use it on a manikin or firm cushion, never in a real emergency.

## Planned for version 1

- Detect compressions with an MPU6050 motion sensor
- Click at 110 beats per minute (the target range is 100-120)
- Show whether the speed is too slow, good or too fast
- Give short voice coaching in English, for adult CPR only
- Show a summary with average speed, pauses and total time

It does not measure compression depth.

## Hardware

STM32 Blue Pill, programmed in C++.

## Status

Early development: writing the push counter on a laptop with made-up data.
