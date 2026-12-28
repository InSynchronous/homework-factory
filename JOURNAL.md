---
title: "Pen Plotter"
github: "https://github.com/InSynchronous/homework-factory"
description: "A simple pen plotter made to be as cheap as possible, featuring a custom PCB driver board and custom 3D-printed chassis."
created_at: "2026-12-23"
total_time: "12h"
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

# December 23, 2026 (entry 2): PCB Speedrun
<!-- fabricate:entry 7589 -->

Opened up KiCad and started working. I got all the components and followed guides online to ensure I wired everything up correctly. Once I was done with that, I set up a board profile, routed everything (2-Layer Board), and called it a day. 

![](https://fabricate.hackclub-assets.com/a8947b73a420e132ff4db412c35a4a3499051a2aced04f167044eb49c18b38be/image-png/image.png)

I'll get the README and BOM finalized soon...

**Total time spent: 2h**

# December 23, 2026 (entry 3): CAD Revision 1
<!-- fabricate:entry 7598 -->

I decided to go with linear rails after watching a bunch of YouTube videos. I, for some reason, started using Onshape like Blender and wasn't really using the parametric functions, resulting in a pretty ugly result

![](https://fabricate.hackclub-assets.com/a61f507e345200e49a60c3d00f89fdb7ec8bcba8529d67dcc898d42380e75a2d/image-png/image.png)
![](https://fabricate.hackclub-assets.com/55b1334ef123bf1f36082a92de80786c5e1028e7509249d22edeb69edd4da3ad/image-png/image.png)


The other issue is the reduced size of the build volume due to my tomfoolery during the design stage. Using my newly acquired knowledge of how rails work, though, I should be able to clean-room style CAD a new version much faster.

**Total time spent: 2h**

# December 25, 2026: CAD Revision 2
<!-- fabricate:entry 7836 -->

![](https://fabricate.hackclub-assets.com/df810741a5fc4a3550297318c6d9a5ba86f45e720be6812feea5fdfb54587f47/image-png/image.png)
Redid the CAD and picked up a cool-looking belt design. Basically, the loop will be as normal, but in the middle they will link into the circular loops I designed.

Super demotivated to work on the dreaded Y-axis now... Need to also add all the screws and stuff I added in.

**Total time spent: 1h**

# December 26, 2026: CAD Y-Axis
<!-- fabricate:entry 7865 -->

I finished the Y-axis almost. I realize now that this design will likely bend a lot unless I add another linear rail to form an H-frame. I was considering just leaving it hanging, but the bending load will be a lot.
![](https://fabricate.hackclub-assets.com/5fb4047ea5c472b4a12212cadfd60196140c4a4cb7d6564f42328fb0e2d46695/image-png/image.png)

Linear rails aren't cheap, though...

**Total time spent: 1h 30m**

# December 26, 2026 (entry 2): CAD Support Rail
<!-- fabricate:entry 8025 -->

![](https://fabricate.hackclub-assets.com/b3dfa25ee94904d9813e021cd3a26e7bd45c078b213f276083078928cb745e5e/image-png/image.png)

I added a support rail for the Y-axis and fixed a bunch of issues and clipping errors throughout the CAD. All I need is an electronics box and the pen box now.

**Total time spent: 1h**

# December 27, 2026: CAD 99% completed
<!-- fabricate:entry 8128 -->

![](https://fabricate.hackclub-assets.com/63b5603bf742d3038b716794c528342b25552af7d4ac31b41cb3e8aaa39920d5/image-png/image.png)
I added a pen carrier plate, designed the same tensioning setup that also grips the belt, and set up a servo mount. The servo mount has a custom servo horn that uses a friction-fit system to grip a pen. In real life, just sand the pen until it fits, and use layers of tape to get the friction right. I've done this for other things before, and it's quite reliable (can even hold a rocket motor).

I need to add a PCB box because the fabrication submission guidelines ask for that. 

Probably will add mounting holes to the PCB and also some more stuff.

**Total time spent: 2h**

# December 27, 2026 (entry 2): Finalization of everything
<!-- fabricate:entry 8177 -->

I did a bunch of stuff. I first began by finishing the CAD by designing a friction-fit mount (since real pens are all different from my measurements), that is slightly bigger than the actual pen, and I'll use tape to increase the thickness of each corner. 

Then, I finalized a bom.csv file, made sure every part was on there, and then remembered I need to make a PCB standoff so it doesn't short out. I quickly designed one and added it into the STEP exports and 3D renderings.

Wrote a quick readme up too, and then ran DRC on the PCB, fixed a few issues, specifically around the incorrect footprint when compared to the listing I used on Amazon, and then I was done for the day.

I also added a wiring diagram. (and later updated the silkscreen to be more useful for this)

![](https://fabricate.hackclub-assets.com/ef862ad2df973a42e99c1eacb059dd357a0a847967d63fd2e423abcac72e7eca/image-png/wiring.png)

**Total time spent: 1h**
