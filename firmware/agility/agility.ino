const int SERVO_PIN = 2;
const int STEP1_PIN = 3;
const int DIR1_PIN = 4;
const int STEP2_PIN = 5;
const int DIR2_PIN = 6;
const int STEP3_PIN = 7;
const int DIR3_PIN = 21;

const int STEP_PULSE_US = 5;
const int SERVO_UP_US = 1800;
const int SERVO_DOWN_US = 1200;

void servoWrite(int pulseUs);
void stepPulse(int stepPin, int dirPin, bool dir, int steps, int delayUs);

void setup() {
  pinMode(SERVO_PIN, OUTPUT);
  pinMode(STEP1_PIN, OUTPUT);
  pinMode(DIR1_PIN, OUTPUT);
  pinMode(STEP2_PIN, OUTPUT);
  pinMode(DIR2_PIN, OUTPUT);
  pinMode(STEP3_PIN, OUTPUT);
  pinMode(DIR3_PIN, OUTPUT);

  digitalWrite(STEP1_PIN, LOW);
  digitalWrite(STEP2_PIN, LOW);
  digitalWrite(STEP3_PIN, LOW);

  Serial.begin(115200);
  servoWrite(SERVO_UP_US);
}

void servoWrite(int pulseUs) {
  for (int i = 0; i < 20; i++) {
    digitalWrite(SERVO_PIN, HIGH);
    delayMicroseconds(pulseUs);
    digitalWrite(SERVO_PIN, LOW);
    delayMicroseconds(20000 - pulseUs);
  }
}

void stepPulse(int stepPin, int dirPin, bool dir, int steps, int delayUs) {
  digitalWrite(dirPin, dir ? HIGH : LOW);
  delayMicroseconds(5);
  for (int i = 0; i < steps; i++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(STEP_PULSE_US);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(delayUs);
  }
}

void loop() {
  if (Serial.available() > 0) {
    char c = Serial.read();
    if (c == 'p') {
      servoWrite(SERVO_DOWN_US);
      Serial.println("pen down");
    } else if (c == 'u') {
      servoWrite(SERVO_UP_US);
      Serial.println("pen up");
    } else if (c == 'x') {
      stepPulse(STEP1_PIN, DIR1_PIN, true, 200, 800);
      Serial.println("move x");
    } else if (c == 'y') {
      stepPulse(STEP2_PIN, DIR2_PIN, true, 200, 800);
      Serial.println("move y");
    } else if (c == 'z') {
      stepPulse(STEP3_PIN, DIR3_PIN, true, 200, 800);
      Serial.println("move z");
    }
  }
}
