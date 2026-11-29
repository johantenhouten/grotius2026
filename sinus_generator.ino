float angle = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  float sineValue = sin(angle);


  Serial.print(1);      // RED LINE 
  Serial.print("\t");      // separator
  
  Serial.print(0); // GREEN LINE
  Serial.print("\t");      // separator

  Serial.println(sineValue);     // ORANGE LINE
  Serial.print("\t");      // separator

  Serial.print(-1); // BLEU LINE
  Serial.print("\t");      // separator




  angle = angle + 0.3;

  if (angle >= 2 * PI) {
    angle = 0;   // optional: keeps the angle small
  }

  delay(50);
}