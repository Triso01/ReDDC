# ReDDC
An overpowerd replacement board for Laing DDC3(.1) pumps
## Caution: It is not tested yet, use it at your own risk!

### Why have I made it?
I made this PCB, because I bought a DDC3.1 Pump, but it didnt work and I need a project for shipmas (a Hack Club YSWS) and had some parts left from old projects.

### What is on the board?
It works with 5x6mm mosfets driven by a JSM6288Q (a FD6288Q clone) wich is controlled with Bluejay on an EFM8BB21. It will support the PCs 25kHz and Tacho signals (with code written in assembly running on another EFM8BB21)

## PCB pictures:

<img width="1768" height="1768" alt="Oberseite" src="https://github.com/user-attachments/assets/6a0fae5a-d7cb-4df3-bfdc-40ecf93a338b" />


<img width="1768" height="1768" alt="Unterseite" src="https://github.com/user-attachments/assets/d8a675ba-99cf-42b2-a1fe-abf3e8cacdd1" />


<img width="1733" height="1800" alt="01-F_Cu" src="https://github.com/user-attachments/assets/3d00b0ba-41ce-4c2c-b817-9e1a96720bc7" />


<img width="1733" height="1800" alt="02-In1_Cu" src="https://github.com/user-attachments/assets/5b9ab307-9494-4a74-9d04-19f66ac93c52" />


<img width="1733" height="1800" alt="03-In2_Cu" src="https://github.com/user-attachments/assets/2f624d0b-e390-49bd-83ec-fd38dbc3453a" />


<img width="1733" height="1800" alt="04-B_Cu" src="https://github.com/user-attachments/assets/b8ed89aa-967d-479f-b1ca-9afd856ac965" />


<img width="3600" height="2272" alt="Blatt-01" src="https://github.com/user-attachments/assets/dc34466c-da23-4189-91bd-c551863fde60" />

## How to build it:

### Ordering the PCB:
Choose the one Gerber (_with_silkscreen includes the component labels, while the version without the extension has only the essential silkscreen elements) you like and select following things in JLCPCB (you can change the color):

<img width="1041" height="990" alt="image" src="https://github.com/user-attachments/assets/19ec0d0e-7929-4fb5-a1c8-f985787fa909" />

### When you have the pards:
Assemble, and flash it with the firmware from the folder, BlueJay on the left one with the pads named x_BL and IO_firmware on the right one with the pads x_IO. (WIP)


### BOM:

| Component | Qty | Cost (USD) |
|---|---:|---:|
| Resistors | 50 | $0.06 |
| Capacitors | 21 | $0.76 |
| MOSFETs | 6 | $5.17 |
| Microcontrollers | 2 | $1.82 |
| Gate driver | 1 | $0.48 |
| Voltage regulator | 1 | $0.11 |
| Diodes and NPN transistor | 4 | $0.17 |
| PCB | 1 | $13 |
| **Total** | **86** | **$21.57** |

You will need a flasher supporting the Silicon Labs C2 protocol, an Arduino Nano/Uno will work well.



