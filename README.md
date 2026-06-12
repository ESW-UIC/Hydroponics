# Hydroponic System Firmware
This repository contains the firmware for various sensors applicable to monitoring out organization's hydroponic system.
## Firmware Setup
Instructions may vary from probe to probe, but the general setup should be similar. 
1. Download and install [Ardunio IDE](url)
2. Download respective sketch files from this repository for desired probe or sensor
3. In Ardunio IDE, select your desired device (Ardunio), and open your desired sketch file
4. Upload the sketch to the selected device, then run the program

## pH Probe
This probe has 3 components to function: the pH probe module, the pH probe, and an Ardunio UNO. Attached in the pH Probe folder will be a pdf document that includes a setup guide for this probe and sensor. For the purposes of ESW at UIC's setup, the module offset has already been completed, and the firmware will include the commented offset sketch. The pH measurement sketch needs to be fine tuned after pH probe calibration using buffer solutions. 
