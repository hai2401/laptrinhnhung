#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
byte char_A_mu_nguoc[8] = { 
  B00100,
  B01010,
  B00000,
  B00000,
  B00000,
  B00000,
  B00000,
  B00000
};

byte char_A_mu[8] = { 
  B00100,
  B01010,
  B00000,
  B00000,
  B00000,
  B00000,
  B00000,
  B00000
};

byte char_D_ngang[8] = {
  B01110,
  B10001,
  B10001,
  B11111, 
  B10001,
  B10001,
  B01110,
  B00000
};

byte char_O_moc[8] = { 
  B00001,
  B00010,
  B00100,
  B00000,
  B00000,
  B00000,
  B00000,
  B00000
};


void setup() {
  lcd.begin(16, 2);
  lcd.createChar(0, char_A_mu_nguoc);
  lcd.createChar(1, char_A_mu);      
  lcd.createChar(2, char_D_ngang);    
  lcd.createChar(3, char_O_moc);      

  lcd.setCursor(0, 0);

 
  lcd.print("A");
  lcd.setCursor(0, 0); 
  lcd.write((byte)0); 
  
  lcd.print(" ");

  // Chữ Â
  lcd.print("A");
  lcd.setCursor(2, 0);
  lcd.write((byte)1);
  
  lcd.print(" ");

  // Chữ Đ
  lcd.write((byte)2);

  lcd.print(" ");

  // Chữ Ê
  lcd.print("E");
  lcd.setCursor(5, 0);
  lcd.write((byte)1);

  // Xuống dòng 2
  lcd.setCursor(0, 1);
  
  // Chữ Ô
  lcd.print("O");
  lcd.setCursor(0, 1);
  lcd.write((byte)1);
  
  lcd.print(" ");

  // Chữ Ơ
  lcd.print("O");
  lcd.setCursor(2, 1);
  lcd.write((byte)3);
  
  lcd.print(" ");

  // Chữ Ư
  lcd.print("U");
  lcd.setCursor(4, 1);
  lcd.write((byte)3);
}

void loop() {
 
}
