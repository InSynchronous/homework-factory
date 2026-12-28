# homework-factory

![A final render image of my pen plotter design](images/final_render.png)

2-axis pen plotter using 3 linear rails in an H frame configuration and a belt-driven motion system.

## Why?

I wanted to learn more about CNC machines and always dreamed about having a pen plotter to draw out cool vector graphics for me.
The name is totally satirical. Do your homework guys :DD

## PCB

![A 3D rendering of my circuit board](images/3DRender2.png)

### Schematic

![A rendering of my schematic](images/sch.png)

There are 6 ERC errors which are all negligible. My wiring is correct and follows what the internet suggests.
There are inbuilt pullups on the breakout board I selected.

### Traces

![A rendering of my schematic](images/pcb.png)

![A 3D rendering of my circuit board](images/3DRender.png)

### Wiring

![A wiring diagram for my pen plotter](images/wiring.png)

## Files

See `cad/master.step` for CAD files, `pcb/agility/` for KiCAD files, `firmware/` for perliminary firmware(to be finalized), `bom.csv` for a complete parts list, and `pcb/gerbers.zip` for gerbers.

[Onshape Source](https://cad.onshape.com/documents/306030b663f8c8be9ca51f82/w/a87432463e312da90414c2af/e/9a0a54dbb7cb897ba0fc9cc6?renderMode=0&leftPanel=false&uiState=6b31d8ebadb92a26822f95da)

## Credits

### Inspiration

The design although unique, featuring its own custom motion design, takes inspiration from multiple online designs.

- [How To Mechatronics](https://howtomechatronics.com/projects/diy-pen-plotter-with-automatic-tool-changer-cnc-drawing-machine/)
- [Superb Tech](https://www.youtube.com/watch?v=WgsTyhX311E)

### CAD Files

Multiple files were obtained from GrabCAD. These include:

- [matheus frasson](https://grabcad.com/library/sg90-micro-servo-9g-tower-pro-1)
- [Jan Černý](https://grabcad.com/library/gates-powergrip-2gt-toothed-idler-6mm-belt-20-tooth-5mm-id-1)
- [Константин Галкин \(TIRECS\)](https://grabcad.com/library/nema17-stepper-motor-11)
- [amir najafdari](https://grabcad.com/library/pen-241)
- [Mizuki Takahashi](https://grabcad.com/library/parametric-gt2-pulley-generator-step-customizable-cnc-3d-printing-1)

### KiCAD Libraries 

I used the [OPL_Kicad_Library](https://github.com/Seeed-Studio/OPL_Kicad_Library) along with the standard KiCAD library.

### Software

The firmware is custom and is written on top of the [Arduino](https://www.arduino.cc) Framework.

## BOM

| Name of part | Quantity | Link | Unit Cost | Total Cost | Justification |
|---|---:|---|---:|---:|---|
| Nema 17 Stepper Motor | 3 | [Amazon](https://www.amazon.com/STEPPERONLINE-Stepper-Bipolar-42x42x38mm-Connector/dp/B0B38GHRH8) | $8.6633 | $25.99 | 2 packs are an insane scam, like its 3 bucks more and provides a spare |
| 5M GT2 Belt + 8x 20T Pulley | 1 | [Amazon](https://www.amazon.com/Zeelo-Timing-Pulley-Meters-Printer/dp/B07XG9JN5B/) | $13.99 | $13.99 | |
| MGN9 300mm Linear Rail + MGN9H (2-pack) | 1 | [Amazon](https://www.amazon.com/gp/product/B0D54LGWHJ/) | $27.59 | $27.59 | |
| MGN9 300mm Linear Rail + MGN9H  | 1 | [Amazon](https://www.amazon.com/Linear-Carriage-Printer-Machine-H-Type/dp/B0B97DRS8S) | $13.99 | $13.99 | Linear rails are really precise and higher quality rails can really improve a machine's ability to be accurate. This is the cheapest unit rate on Amazon; everything else was a 2 pack. |
| M3 Screw Kit (cheapest that has what I need) | 1 | [Amazon](https://www.amazon.com/LuKaiSen-450Pcs-Phillips-Machine-Screws/dp/B0GR3SDWJC) | $5.97 | $5.97 | |
| MG90 Servo | 1 | [Amazon](https://www.amazon.com/dp/B0BWJ4RKGV) | $8.88 | $8.88 | 2-pack is cheap + these servos die easily |
| PWM 3-Pin extender 500mm | 1 | [Amazon](https://www.amazon.com/3-pin-Extension-Male-Female-Quadcopter-Aircraft/dp/B09MNLP1ZG) | $6.89 | $6.89 | A4 perimeter / 2 = 504. the cable won't go diagonal probably and will follow the rails as a guide |
| A4988 Stepper Driver | 3 | [Amazon](https://www.amazon.com/Ferwooh-Stepper-Driver-Module-Printer/dp/B0CYZMT1C7) | $2.2967 | $6.89 | |
| XIAO ESP32-C3 | 1 | [Amazon](https://www.amazon.com/dp/B0B94JZ2YF?) | $9.90 | $9.90 | |
| 100U Capacitors | 1 | [Amazon](https://www.amazon.com/200PCS-Electrolytic-Capacitor-Kit-Electronics/dp/B0FH1R7N94/) | $7.49 | $7.49 | Cheapest kit I could find with 100U |
| Male Header Pin (2.54mm) | 1 | [Amazon](https://www.amazon.com/MCIGICM-Header-2-45mm-Arduino-Connector/dp/B07PKKY8BX/) | $4.99 | $4.99 | cheapest pack |
| Female Barrel Jack | 1 | [Amazon](https://www.amazon.com/dp/B0DPHXDG8G?th=1) | $5.66 | $5.66 | yes somehow the 20 pack is the cheapest im in shock too |
| PSU | 1 | [Amazon](https://www.amazon.com/5-5x2-1mm-Converter-Transformer-Surveillance-External/dp/B07GFFG1BQ/) | $11.99 | $11.99 | |
| Buck Converter (12v to 5v) | 1 | [Amazon](https://www.amazon.com/DIANN-Current-Converter-Regulator-Interface/dp/B0BPRV1K6Q) | $6.39 | $6.39 | |
| GT2 20T Idler Pulley with Dual Bearings (10-pack) | 1 | [Amazon](https://www.amazon.com/dp/B07THTQQ4L) | $12.49 | $12.49 | |
| JLCPCB PCB | 1 | [JLCPCB](https://jlcpcb.com/) | $2.00 | $2.00 | |
| 3D Printed Parts (PLA filament) | 1 | N/A (3D printed in-house) | $0.00 | $0.00 | |
| Amazon Shipping | | | | $13.00 | |
| Amazon Tax | | | | $11.61 | |
| JLCPCB Shipping | | | | $3.12 | |
| **Total** | | | | **$198.83** | |

![](images/jlcpcb.png)
![](images/stepper.png)
