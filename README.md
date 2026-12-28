# homework-factory

![A final render image of my pen plotter design](images/final_render.png)

2-axis pen plotter using 3 linear rails in an H frame configuration and a belt-driven motion system.

## PCB

![A 3D rendering of my circuit board](images/3DRender2.png)

### Schematic

![A rendering of my schematic](images/sch.png)

### Traces

![A rendering of my schematic](images/pcb.png)

![A 3D rendering of my circuit board](images/3DRender.png)

## Files

See `cad/master.step` for CAD files, `pcb/agility/` for KiCAD files, `firmware/` for perliminary firmware(to be finalized) and `bom.csv` for a complete parts list.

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
I used the [OPL_Kicad_Library](https://github.com/Seeed-Studio/OPL_Kicad_Library)

### Software

The firmware is custom and is written on top of the [Arduino](https://www.arduino.cc) Framework.
