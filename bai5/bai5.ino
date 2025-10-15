#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int BUTTON_PIN = 7;
const int LED_PIN = 8;
bool isLcdOn = true;
int buttonState;
int lastButtonState = HIGH;
unsigned long lastDebounceTime = 0;
unsigned long debounceDelay = 50;


void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
  lcd.begin(16, 2);
  updateState();
}

void loop() {
  int reading = digitalRead(BUTTON_PIN);

  if (reading != lastButtonState) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading != buttonState) {
      buttonState = reading;

      if (buttonState == LOW) { 
        isLcdOn = !isLcdOn;
        updateState();
      }
    }
  }

  lastButtonState = reading;
}

void updateState() {
  if (isLcdOn) {
    lcd.display();
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Man hinh: BAT");
    digitalWrite(LED_PIN, LOW);
  } else {
    lcd.noDisplay();
    digitalWrite(LED_PIN, HIGH);
  }
}

