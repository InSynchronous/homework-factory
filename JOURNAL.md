---
title: "Pen Plotter"
github: "https://github.com/InSynchronous/homework-factory"
description: "A simple pen plotter made to be as cheap as possible, featuring a custom PCB driver board and custom 3D-printed chassis."
created_at: "2026-12-23"
total_time: "1h 30m"
---

# December 23, 2026: Research
<!-- fabricate:entry 7563 -->

## What is a pen plotter?

I want to make a 3D printer one day, but I need to improve my hardware skills first. I've made 
multiple PCBs before, but haven't really done much interacting with motors. A pen plotter seems like a simple project. I'm thinking about using two stepper motors, but making a PCB capable of driving at least four so it's usable for future projects (robot arm?).

Pen Plotters only need like two motors, and another to put a pen down onto paper.

## Cost Analysis

Roughly speaking, all a pen plotter needs is two steppers, a PSU, two stepper drivers, and some kind of control board. As for turning rotational motion into linear movement, you need some kind of system, either a lead screw or a belt.

I think belts are cheaper, so let's stick with that.

### PSU

60W should be enough. A cheap one on Amazon costs like 11 bucks. 

![power supply on amazon](https://fabricate.hackclub-assets.com/52974899dfc3ee99ceb117aea20820c7df31c1175b68246f1c53168d681c9508/image-png/image.png)
It has a screw terminal on it so that it would be easy to plug in and get stuff done with it.

### Stepper motors
I think a good rate for steppers is $8.5 per (NEMA 17 standard, the generic Amazon stuff)
Almost all the 2-pack deals I found were a scam, so 3-pack is the sweet spot. $ 26-ish.

### Drivers
I've never worked with anything other than BLDC motors, so I should really research what I'm doing here.

The cheapest option I can find online is the A4988 chipset. A 3-pack breakout board goes for roughly $7.

![](https://fabricate.hackclub-assets.com/809615898dfc5e2c1729607f7405cbc4ec565fda2e061a5d5f86198032544c06/image-png/image.png)
 bucks.

I don't know much about the wiring of these, but online the pictures look quite simple.

### Control Board
I need to step down the 12V DC of the PSU to something usable around ~3.3 or ~5 V. I've had success using the LM317 THT chip and resistors, but the main issue I have with those is how inefficient and sketchy they are (unreliable).

Buck converters exist online, but I'd have to make a custom footprint on a case-by-case basis since they're all different.

Random Image:
![](https://fabricate.hackclub-assets.com/b29ea78ab4734b34a8d49cf50bcc79b1f65004647dda0f1e2eb283b505c2b0d6/image-png/image.png)

## Motion
I know a little bit about using belts since I'm on an FRC team. GT2 belts are the cheapest, and the idler/pulley parts for them are cheap too.

My only concern is how to ensure tensioning on the belt. Tbh, my idea is to add a little overlap and glue it. I don't want to design an overcomplicated moving idler or spring-locked tensioning system.

**Total time spent: 1h 30m**
