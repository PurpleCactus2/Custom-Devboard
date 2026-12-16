# Custom-Devboard
An RP2040 devboard meant for a completely custom and streamlined electronics development experience!
<img width="771" height="847" alt="PCB Render1" src="https://github.com/user-attachments/assets/a8f2f006-bf98-4c86-ada3-9101d82ea6c2" />


## Introduction
This is a completely custom devboard made with the wonderful guide by [@Kai Pereira](https://blueprint.hackclub.com/starter-projects/devboard)

It features:

- An RP2040 microcontroller
- All 30 GPIO pins of the RP2040 broken out, with plently power and debugging pins as well
- 0.25MB of flash storage

## PCB and Schematic

### Schematic
My schematic uses a mostly similar layout to the one suggested in the guide. However, I have also included a couple of other things like a diode and VSYS pin so that you can connect an external battery/power source, as well as a reset button to reset the board a little easier. In addition to this, I have also changed the external pin layout a little in a way that makes more sense to me, but you'll see what I mean.

<img width="832" height="431" alt="Full Schematic" src="https://github.com/user-attachments/assets/984effb5-9748-4e3e-9ab1-a57c4e50d2db" /><br>

Here are a couple of close-up screenshots of the schematic:

The RP2040 with its decoupling capacitors:<br>
<img width="434" height="653" alt="Microcontroller" src="https://github.com/user-attachments/assets/094cf45e-4938-4fd7-91e9-d72f33571d17" /><br>

The USB-C port (you can also see the diode I added here):<br>
<img width="415" height="290" alt="USB-C" src="https://github.com/user-attachments/assets/9d67c6e0-8b65-4b37-835b-8c3d8f42e5c4" /><br>

The flash memory along with the BOOTSEL button:<br>
<img width="412" height="235" alt="Flash" src="https://github.com/user-attachments/assets/d0bc64e7-d0ca-439d-b6bd-b4d331de0a59" /><br>

The 12MHz crystal oscillator:<br>
<img width="416" height="142" alt="Crystal" src="https://github.com/user-attachments/assets/56ebbc69-7f20-4ff6-8498-ccff67ea35a5" /><br>

The IO pins with a slightly changed layout:<br>
<img width="409" height="357" alt="IO" src="https://github.com/user-attachments/assets/9513ed0d-2a7d-414d-b14f-38d57ce0cde5" /><br>


### PCB
This is my first time using SMD so my layout and routing are a little atrocious. But I have tried my best to keep everything as logical as possible.

Here are a couple screenshots of the PCB:

The RP2040 footprint with decoupling caps, crystal and flash:<br>
<img width="1151" height="722" alt="MCU Screenshot" src="https://github.com/user-attachments/assets/e5a94654-709c-4f69-a4b7-4e166f5178aa" /><br>

The whole board:<br>
<img width="348" height="652" alt="Board Screenshot " src="https://github.com/user-attachments/assets/8f3f3914-35e5-476e-9f36-d30a64fba435" /><br>

Final render:<br>
<img width="593" height="844" alt="PCB Render2" src="https://github.com/user-attachments/assets/47cd0107-332a-4e1a-887c-efe6a8b92eea" /><br>


## Code

I have also created a simple script in order to test the basic digital and analog funtions of the board. It is essentially 3 LEDs connected to 3 separate GPIOs which are controlled by a potentiometer to form a sort of "traffic light".

[Here](https://wokwi.com/projects/483586057766284289) is a simulation of the test script I made on WokWi.

*Note: All test componments will be self provided so they have not been listed in the BOM*

## BOM
|  | Item | Qty | Supplier | Cost/item | Total Cost | link |
|---|---|---|---|---|---|---|
|  | RP2040 | 1 | LCSC | $1.10 | $1.10 | [LCSC](https://www.lcsc.com/product-detail/C2040.html) |
|  | MCP1700 | 1 | LCSC | $0.44 | $0.44 | [LCSC](https://www.lcsc.com/product-detail/C39051.html) |
|  | Crystal | 1 | LCSC | $0.46 | $0.46 | [LCSC](https://www.lcsc.com/product-detail/C9002.html) |
|  | Flash memory | 1 | LCSC | $1.05 | $1.05 | [LCSC](https://www.lcsc.com/product-detail/C5263827.html) |
|  | Button | 1 | LCSC | $0.51 | $0.51 | [LCSC](https://www.lcsc.com/product-detail/C720477.html) |
|  | USB-C Port | 1 | LCSC | $0.87 | $0.87 | [LCSC](https://www.lcsc.com/product-detail/C165948.html) |
|  | Passive Components | 1 | LCSC | $1.57 | $1.57 | [100nF](https://www.lcsc.com/product-detail/C1525.html) [1uF](https://www.lcsc.com/product-detail/C2803380.html) [10uF](https://www.lcsc.com/product-detail/C1691.html) [33pF](https://www.lcsc.com/product-detail/C107005.html) [Diode](https://www.lcsc.com/product-detail/C49231016.html) [5.1KΩ](https://www.lcsc.com/product-detail/C2906874.html) [27Ω](https://www.lcsc.com/product-detail/C2909343.html) [1KΩ](https://www.lcsc.com/product-detail/C2906899.html) [10KΩ](https://www.lcsc.com/product-detail/C2906861.html) |
|  | PCB | 1 | JLCPCB | $4.10 | $4.10 | [LCSC](https://cart.jlcpcb.com/quote?stencilLayer=2&stencilWiddth=100&stencilLength=100&stencilCounts=5&plateType=1&spm=Jlcpcb.Homepage.1010) |
|  | Estimated total shipping |  |  |  | $14.13 |  |
|  | Total |  |  |  | $24.23 |  |

*I am willing to cover any extra charges that might apply*

### Cart Screenshots

LCSC Order:<br>
<img width="1414" height="799" alt="LCSC1" src="https://github.com/user-attachments/assets/10ab6f85-a8c7-4a41-b566-c49c2ab3e063" /><br>
<img width="1414" height="764" alt="LCSC2" src="https://github.com/user-attachments/assets/b03f48d9-fb91-4e84-9302-17d063b773c4" /><br>
<img width="1411" height="812" alt="LCSC3" src="https://github.com/user-attachments/assets/b66dce68-1c2f-4204-a8d2-f75d85e25555" /><br>

JLCPCB Order:<br>
<img width="1424" height="688" alt="JLCPCB" src="https://github.com/user-attachments/assets/dba32fe6-a468-426d-9bf4-53c39be9a5a3" />


