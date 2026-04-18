# Lab 8

## Introduction
This lab focuses on designing and implementing a voltage measurement system using an Arduino Uno and an I2C LCD display. The system reads an analog voltage using the Arduino’s ADC (Analog-to-Digital Converter) and displays the measured value on an LCD. A voltage divider is used to ensure the input voltage remains within the safe 0–5V range.

---

## Objective
- Measure analog voltage using Arduino Uno  
- Apply voltage divider principles  
- Display voltage on an I2C LCD  
- Understand ADC and I2C communication  

---

## Required Questions

### Do we need an external power source?
The Arduino provides 5V for the LCD and circuit. However, an external voltage source is needed when measuring voltages outside the Arduino supply. A voltage divider is used to safely reduce the input voltage.

---

### What libraries do we need?
- Wire.h (built-in, used for I2C communication)  
- LiquidCrystal_I2C.h (used to control the LCD)  

---

### Do we have a potentiometer?
A potentiometer is not required for the measurement itself. It may be used for LCD contrast adjustment, but most I2C LCD modules include a built-in adjustment.

---

### What communication protocol are we using and why?
The system uses the **I2C protocol** because it only requires two wires (SDA and SCL), reducing wiring complexity and saving Arduino pins.

---

### Which pins are connected to get output?
- LCD:
  - VCC → 5V  
  - GND → GND  
  - SDA → A4  
  - SCL → A5  

- Voltage input:
  - A0 (analog input)

---

### Why this circuit design?
The voltage divider ensures the input voltage is scaled to a safe level for the Arduino. The I2C LCD reduces wiring and allows clear display of results. This design is simple, efficient, and safe.

---
### Code: voltageMsm.ino