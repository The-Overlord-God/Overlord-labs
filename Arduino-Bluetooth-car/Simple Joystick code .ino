int joyX = A0;
int joyY = A1;

void setup() {
  Serial.begin(9600);
}

void loop() {

  int x = analogRead(joyX);
  int y = analogRead(joyY);


  if (y > 600) {
    Serial.write('F');
  }

 
  else if (y < 400) {
    Serial.write('B');
  }


  else if (x > 600) {
    Serial.write('R');
  }

  // LEFT
  else if (x < 400) {
    Serial.write('L');
  }


  else {
    Serial.write('S');
  }

  delay(100); // small delay for stability
}
