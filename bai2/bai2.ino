


#define RED1_PIN 2
#define YELLOW1_PIN 3
#define GREEN1_PIN 4


#define RED2_PIN 5
#define YELLOW2_PIN 6
#define GREEN2_PIN 7


#define GREEN_TIME 5000
#define YELLOW_TIME 2000
#define RED_TIME 1000 

void setup() {
 
  pinMode(RED1_PIN, OUTPUT);
  pinMode(YELLOW1_PIN, OUTPUT);
  pinMode(GREEN1_PIN, OUTPUT);
  pinMode(RED2_PIN, OUTPUT);
  pinMode(YELLOW2_PIN, OUTPUT);
  pinMode(GREEN2_PIN, OUTPUT);

  digitalWrite(RED1_PIN, HIGH);
  digitalWrite(YELLOW1_PIN, LOW);
  digitalWrite(GREEN1_PIN, LOW);
  
  digitalWrite(RED2_PIN, HIGH);
  digitalWrite(YELLOW2_PIN, LOW);
  digitalWrite(GREEN2_PIN, LOW);
  delay(RED_TIME);
}

void loop() {
  changeLights(HIGH, LOW, LOW, HIGH, LOW, LOW);
  delay(GREEN_TIME);
  changeLights(LOW, HIGH, LOW, HIGH, LOW, LOW);
  delay(YELLOW_TIME);
  changeLights(HIGH, LOW, LOW, HIGH, LOW, LOW);
  delay(RED_TIME);
  changeLights(HIGH, LOW, LOW, LOW, LOW, HIGH);
  delay(GREEN_TIME);
  changeLights(HIGH, LOW, LOW, LOW, HIGH, LOW);
  delay(YELLOW_TIME);
  changeLights(HIGH, LOW, LOW, HIGH, LOW, LOW);
  delay(RED_TIME);
}
void changeLights(bool r1, bool y1, bool g1, bool r2, bool y2, bool g2) {
  digitalWrite(RED1_PIN, r1);
  digitalWrite(YELLOW1_PIN, y1);
  digitalWrite(GREEN1_PIN, g1);
  
  digitalWrite(RED2_PIN, r2);
  digitalWrite(YELLOW2_PIN, y2);
  digitalWrite(GREEN2_PIN, g2);
}
