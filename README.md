
# LumiSense

A small C++ project about smart street lighting and energy saving.

## The idea

Why should streetlights work at full power when nobody
is around? This project explores a simple solution to
that problem using C++.

## How it works

- During the day, the lights stay off.
- At night, the lights work at 20% without movement.
- When movement is detected, brightness increases to 100%.

The program also estimates electricity consumption
and energy savings.

## What I am learning

- Conditional statements
- Functions
- Loops
- Input validation
- Basic energy calculations

## How to run

Compile: `g++ main.cpp -o lumisense`

Run: `./lumisense`

## Future plans

I would like to try this idea with real light and
motion sensors in the future.

For now, this is a simple simulation based on a
60W streetlight and an assumed light threshold.
