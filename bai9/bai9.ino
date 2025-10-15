#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int LM35_PIN = A0;
const int BTN_C_PIN = 2;
const int BTN_F_PIN = 3;

bool displayCelsius = true;

byte degreeSymbol[8] = {
  B00110,
  B01001,
  B01001,
  B00110,
  B00000,
  B00000,
  B00000,
  B00000
};

void setup() {

  pinMode(BTN_C_PIN, INPUT_PULLUP);
  pinMode(BTN_F_PIN, INPUT_PULLUP);
  lcd.begin(16, 2);
  lcd.createChar(0, degreeSymbol); 
  lcd.print("Nhiet do:");
}

void loop() {

  if (digitalRead(BTN_C_PIN) == LOW) {
    displayCelsius = true;
    delay(50);
  }
  if (digitalRead(BTN_F_PIN) == LOW) {
    displayCelsius = false;
    delay(50); 
  }
  int sensorValue = analogRead(LM35_PIN);
  float voltage = (sensorValue / 1023.0) * 5000.0;

  float tempC = voltage / 10.0;
  lcd.setCursor(0, 1);
  lcd.print("                "); 
  lcd.setCursor(0, 1);

  if (displayCelsius) {
    lcd.print(tempC);
    lcd.write((byte)0)
    lcd.print("C");
  } else {
    float tempF = (tempC * 9.0 / 5.0) + 32.0;
    lcd.print(tempF);
    lcd.write((byte)0); 
    lcd.print("F");
  }
  delay(1000);
}

