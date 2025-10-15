N#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int TOGGLE_BTN_PIN = 8;
const int LEFT_BTN_PIN = 9;
const int RIGHT_BTN_PIN = 10;
bool isLcdOn = true;
int textPosition = 0; 
String message = "HELLO";
unsigned long lastDebounceTime = 0;
unsigned long debounceDelay = 50;

void setup() {
  pinMode(TOGGLE_BTN_PIN, INPUT_PULLUP);
  pinMode(LEFT_BTN_PIN, INPUT_PULLUP);
  pinMode(RIGHT_BTN_PIN, INPUT_PULLUP);
  
  lcd.begin(16, 2);N
  updateLcdContent();
}

void loop() {
  bool toggleBtnPressed = (digitalRead(TOGGLE_BTN_PIN) == LOW);
  bool leftBtnPressed = (digitalRead(LEFT_BTN_PIN) == LOW);
  bool rightBtnPressed = (digitalRead(RIGHT_BTN_PIN) == LOW);
  if (toggleBtnPressed || leftBtnPressed || rightBtnPressed) {
    if ((millis() - lastDebounceTime) > debounceDelay) {
      if (toggleBtnPressed) {
        isLcdOn = !isLcdOn;
        if (isLcdOn) {
          lcd.display();
          updateLcdContent();
        } else {
          lcd.noDisplay();
        }
      } else if (leftBtnPressed) {
        if (isLcdOn) {
          textPosition -= 2;
          if (textPosition < 0) textPosition = 0;
          updateLcdContent();
        }
      } else if (rightBtnPressed) {
        if (isLcdOn) {
          textPosition += 2;
          if (textPosition > (16 - message.length())) {
            textPosition = 16 - message.length();
          }
          updateLcdContent();
        }
      }
    
      lastDebounceTime = millis();
    }
  }
}

void updateLcdContent() {
  if (isLcdOn) {
    lcd.clear();
    lcd.setCursor(textPosition, 0);
    lcd.print(message);
  }
}

