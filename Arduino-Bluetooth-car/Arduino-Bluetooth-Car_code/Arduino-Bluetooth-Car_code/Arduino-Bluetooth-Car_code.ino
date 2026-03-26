char data;

// Left motors
int M1 = 5;
int M2 = 6;

// Right motors
int M3 = 9;
int M4 = 10;

// Speed pins
int S1 = 3;
int S2 = 11;

int fullSpeed = 255;
int lowSpeed = 150;

void setup() {
  pinMode(M1, OUTPUT);
  pinMode(M2, OUTPUT);
  pinMode(M3, OUTPUT);
  pinMode(M4, OUTPUT);

  pinMode(S1, OUTPUT);
  pinMode(S2, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  if (Serial.available()) {
    data = Serial.read();

    // ===== FORWARD =====
    if (data == 'F') {
      analogWrite(S1, fullSpeed);
      analogWrite(S2, fullSpeed);

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);

      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    }
    else if (data == 'f') {
      analogWrite(S1, lowSpeed);
      analogWrite(S2, lowSpeed);

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);

      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    }

    // ===== BACKWARD =====
    else if (data == 'B') {
      analogWrite(S1, fullSpeed);
      analogWrite(S2, fullSpeed);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);

      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
    }
    else if (data == 'b') {
      analogWrite(S1, lowSpeed);
      analogWrite(S2, lowSpeed);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);

      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
    }

    // ===== LEFT =====
    else if (data == 'L') {
      analogWrite(S1, fullSpeed);
      analogWrite(S2, fullSpeed);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);

      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    }
    else if (data == 'l') {
      analogWrite(S1, lowSpeed);
      analogWrite(S2, lowSpeed);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);

      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    }

    // ===== RIGHT =====
    else if (data == 'R') {
      analogWrite(S1, fullSpeed);
      analogWrite(S2, fullSpeed);

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);

      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
    }
    else if (data == 'r') {
      analogWrite(S1, lowSpeed);
      analogWrite(S2, lowSpeed);

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);

      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
    }

    // ===== FORWARD LEFT =====
    else if (data == 'G') {
      analogWrite(S1, lowSpeed / 2);
      analogWrite(S2, lowSpeed);

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);

      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    }

    // ===== FORWARD RIGHT =====
    else if (data == 'I') {
      analogWrite(S1, lowSpeed);
      analogWrite(S2, lowSpeed / 2);

      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);

      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    }

    // ===== BACK LEFT =====
    else if (data == 'H') {
      analogWrite(S1, lowSpeed / 2);
      analogWrite(S2, lowSpeed);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);

      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
    }

    // ===== BACK RIGHT =====
    else if (data == 'J') {
      analogWrite(S1, lowSpeed);
      analogWrite(S2, lowSpeed / 2);

      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);

      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
    }

    // ===== STOP =====
    else if (data == 'S') {
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
    }
  }
}
