#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
const int BTN_E_PIN = 8;
const int BTN_O_PIN = 9;
const int BTN_F_PIN = 10;
const int BTN_S_PIN = 11;

char lastChar = 0; 
unsigned long lastPressTime = 0; 
const unsigned long TIMEOUT = 1000; 

int lcdCol = 0, lcdRow = 0; 

void setup() {
  pinMode(BTN_E_PIN, INPUT_PULLUP);
  pinMode(BTN_O_PIN, INPUT_PULLUP);
  pinMode(BTN_F_PIN, INPUT_PULLUP);
  pinMode(BTN_S_PIN, INPUT_PULLUP);
  
  lcd.begin(16, 2);
  lcd.cursor();
  lcd.blink();
  lcd.print("Go phim: ");
  lcdCol = 9;
  lcd.setCursor(lcdCol, lcdRow);
}

void loop() {
  if (lastChar != 0 && (millis() - lastPressTime > TIMEOUT)) {
    lcd.print(lastChar);
    lcdCol++;
    if (lcdCol > 15) {
      lcdCol = 0;
      lcdRow = (lcdRow + 1) % 2;
    }
    lcd.setCursor(lcdCol, lcdRow);
    lastChar = 0;
  }

  char currentChar = 0;
  if (digitalRead(BTN_E_PIN) == LOW) currentChar = 'E';
  else if (digitalRead(BTN_O_PIN) == LOW) currentChar = 'O';
  else if (digitalRead(BTN_F_PIN) == LOW) currentChar = 'F';
  else if (digitalRead(BTN_S_PIN) == LOW) currentChar = 'S';
  if (currentChar != 0) {
    delay(150); 
    if (lastChar == 0) {
      lastChar = currentChar;
      lastPressTime = millis();
    } 

    else {
      bool combinationFound = false;
      char composedChar = 0; 
      if (lastChar == 'E') {
        if (currentChar == 'E') { composedChar = (char)202; combinationFound = true; } // Ê
        else if (currentChar == 'F') { composedChar = (char)200; combinationFound = true; } // È
        else if (currentChar == 'S') { composedChar = (char)201; combinationFound = true; } // É
      } else if (lastChar == 'O') {
        if (currentChar == 'O') { composedChar = (char)212; combinationFound = true; } // Ô
        else if (currentChar == 'F') { composedChar = (char)210; combinationFound = true; } // Ò
        else if (currentChar == 'S') { composedChar = (char)211; combinationFound = true; } // Ó
      }
      
      if (combinationFound) {
        lcd.print(composedChar);
        lastChar = 0; 
      } 
      else {
        lcd.print(lastChar);
        lastChar = currentChar;
        lastPressTime = millis();
      }
      lcdCol++;
      if (lcdCol > 15) {
        lcdCol = 0;
        lcdRow = (lcdRow + 1) % 2;
      }
      lcd.setCursor(lcdCol, lcdRow);
    }
  }
}

