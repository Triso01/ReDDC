# ReDDC
An overpowerd replacement board for Laing DDC3(.1) pumps
## Caution: It is not tested yet, use it at your own risk!

### Why have I made it?
I made this PCB, because I bought a DDC3.1 Pump, but it didnt work and I need a project for shipmas (a Hack Club YSWS) and had some parts left from old projects.

### What is on the board?
It works with 5x6mm mosfets driven by a three-phase gate driver (U1, listed as JSM6288Q1 in the BOM) wich is controlled with Bluejay on an EFM8BB21. It will support the PCs 25kHz and Tacho signals (with code written in C running on another EFM8BB21)

## PCB pictures:

![Top side](images/Oberseite.png)


![Bottom side](images/Unterseite.png)


![Front copper](images/01-F_Cu.png)


![Inner copper layer 1](images/02-In1_Cu.png)


![Inner copper layer 2](images/03-In2_Cu.png)


![Back copper](images/04-B_Cu.png)


![Schematic](images/Blatt-01.png)

You can take a look here: https://kicanvas.org/?repo=https%3A%2F%2Fgithub.com%2FTriso01%2FReDDC

## How to build it:

### Ordering the PCB:
Choose the one Gerber (_with_silkscreen includes the component labels, while the version without the extension has only the essential silkscreen elements) you like and select following things in JLCPCB (you can change the color):

<img width="1041" height="990" alt="image" src="https://github.com/user-attachments/assets/19ec0d0e-7929-4fb5-a1c8-f985787fa909" />

### When you have the parts:
Assemble, and flash it with the firmware from the folder, BlueJay on the left one with the pads named x_BL and IO_firmware on the right one with the pads x_IO. (WIP)


### BOM

[Detailed BOM (CSV)](BOM.csv)

| Component | Qty | Cost (USD) |
|---|---:|---:|
| Resistors | 50 | $0.06 |
| Capacitors | 21 | $0.43 |
| MOSFETs | 6 | $5.19 |
| Microcontrollers | 2 | $1.84 |
| Gate driver | 1 | $0.60 |
| Voltage regulator | 1 | $0.09 |
| Diodes and NPN transistor | 4 | $0.17 |
| **Components** | **85** | **$8.37** |
| PCB (estimate) | 1 | $13.00 |
| **Estimated cost per board** | **86** | **$21.37** |

Estimates use LCSC unit prices from December 20, 2026 for one board. The total uses unrounded prices and excludes minimum order quantities, shipping and taxes. Leave D4 and R44–R46 unpopulated by default.

#### Order cost

The LCSC cart includes spare parts and minimum order quantities. All amounts are in USD.

| Supplier | Items | Shipping and taxes | Total |
|---|---:|---:|---:|
| LCSC (components) | $15.72 | $31.97 | $47.69 |
| JLCPCB (PCB estimate) | $13.00 | $9.02 | $22.02 |
| **Estimated total** | **$28.72** | **$40.99** | **$69.71** |

You will need a flasher supporting the Silicon Labs C2 protocol, an Arduino Nano/Uno will work well.
