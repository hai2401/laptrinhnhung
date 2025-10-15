

const int LED_PIN = 13;
const int FASTER_BTN_PIN = 2;
const int SLOWER_BTN_PIN = 3;


int blinkDelay = 500;

int delayStep = 50; 

const int minDelay = 50;  
const int maxDelay = 2000; 


unsigned long lastDebounceTime = 0;
unsigned long debounceDelay = 50;

int lastFasterBtnState = HIGH;
int lastSlowerBtnState = HIGH;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(FASTER_BTN_PIN, INPUT_PULLUP);
  pinMode(SLOWER_BTN_PIN, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {

  handleButtons();

  digitalWrite(LED_PIN, HIGH);
  delay(blinkDelay);
  digitalWrite(LED_PIN, LOW);
  delay(blinkDelay);
}

void handleButtons() {

  int fasterBtnReading = digitalRead(FASTER_BTN_PIN);
  int slowerBtnReading = digitalRead(SLOWER_BTN_PIN);

R
  if (fasterBtnReading != lastFasterBtnState) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {

    if (fasterBtnReading == LOW && lastFasterBtnState == HIGH) {
      blinkDelay -= delayStep;
      if (blinkDelay < minDelay) {
        blinkDelay = minDelay;
      }
      Serial.print("Delay giảm còn: ");
      Serial.println(blinkDelay);
    }
  }
  lastFasterBtnState = fasterBtnReading;
  static unsigned long lastSlowerDebounceTime = 0;
  
  if (slowerBtnReading != lastSlowerBtnState) {
    lastSlowerDebounceTime = millis();
  }

  if ((millis() - lastSlowerDebounceTime) > debounceDelay) {
    
    if (slowerBtnReading == LOW && lastSlowerBtnState == HIGH) {
      blinkDelay += delayStep;
    
      if (blinkDelay > maxDelay) {
        blinkDelay = maxDelay;
      }
    }
  }
  lastSlowerBtnState = slowerBtnReading;
}

