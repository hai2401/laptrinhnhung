
int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
int numLeds = 10;

void setup() {
  
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }

  randomSeed(analogRead(A0)); 

 
  Serial.begin(9600);
}

void loop() {
  Serial.println("Tạo bộ số ngẫu nhiên mới:");


  for (int i = 0; i < numLeds; i++) {
   
    int randomNumber = random(100); 

   
    Serial.println(randomNumber);
    if (randomNumber % 2 != 0) {
    
      digitalWrite(ledPins[i], HIGH);
      Serial.println("  -> Lẻ. Đèn SÁNG.");
    } else {
     
      digitalWrite(ledPins[i], LOW);
      Serial.println("  -> Chẵn. Đèn TẮT.");
    }
  }
  delay(2000); 
}
