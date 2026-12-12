# Arduino Nano Reaction Game

Made a simple reaction time tester using an Arduino Nano. When you press the button, it tells you to wait, then turns on an LED and beeps after a random delay. You have to hit the button as fast as possible, and it shows your reaction speed in milliseconds on the LCD. It also saves your best score until you reset the board.

## Parts Used
* Arduino Nano
* 16x2 LCD with I2C module
* 1 Push button
* 1 LED + 220 ohm resistor
* Passive buzzer
* Breadboard & jumper wires

## Connections
* **LCD:** SDA -> A4, SCL -> A5, VCC -> 5V, GND -> GND
* **Button:** One leg to D2, other leg to GND (using internal pullup so no extra resistor needed)
* **LED:** Positive leg to D8 (through 220 ohm resistor), negative to GND
* **Buzzer:** Positive to D9, negative to GND

## Notes
* You will need the `LiquidCrystal_I2C` library (by Frank de Brabander) installed in Arduino IDE.
* If nothing shows up on the screen, try changing `0x27` to `0x3F` in the code or adjust the blue potentiometer on the back of the I2C module.
* If your Nano doesn't upload, select **ATmega328P (Old Bootloader)** under Tools > Processor.

---
Check out the working video on my YouTube: [@MaxturboDIY](https://youtube.com/@MaxturboDIY) | Instagram: [@maxturbo_diy](https://instagram.com/maxturbo_diy)
