#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#define ScreenWidth 128
#define ScreenHeight 64
#define OLED_ADDR   0x3C
Adafruit_SSD1306 display(ScreenWidth, ScreenHeight);
void setup() {
    Serial.begin(9600);
    if(!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
        Serial.println("OLED Not Found");
        while (true);
    }
    display.clearDisplay();

    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(0,0);
    display.println("Arduino UNO R4!");
    display.println("OLED With I2C");
    display.println("Hello World!");
    display.display();

}

void loop() {
// write your code here
}