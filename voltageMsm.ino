#include <Wire.h>                  // I2C communication
#include <LiquidCrystal_I2C.h>    // LCD library

LiquidCrystal_I2C lcd(0x27, 16, 2); // LCD address, 16x2 display

// Change these based on your resistor values
float R1 = 10000.0;   // 10k ohm
float R2 = 10000.0;   // 10k ohm

void setup() {
  lcd.init();          // Initialize LCD
  lcd.backlight();     // Turn on backlight

  lcd.setCursor(0, 0);
  lcd.print("Voltmeter"); // Title
  delay(2000);
  lcd.clear();
}

void loop() {

  int sensorValue = analogRead(A0);  
  // Read analog input (0–1023)

  float Vout = sensorValue * (5.0 / 1023.0);  
  // Convert ADC value to voltage (0–5V)

  float Vin = Vout * ((R1 + R2) / R2);  
  // Calculate actual input voltage using voltage divider formula

  lcd.setCursor(0, 0);
  lcd.print("Voltage: ");

  lcd.setCursor(0, 1);
  lcd.print(Vin, 2);   // Show voltage with 2 decimal places
  lcd.print(" V");

  delay(500);
}