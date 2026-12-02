
#define TRIG 9
#define ECHO 10

#define RED 2
#define YELLOW 3
#define GREEN 4
#define BUZZER 5
#define PUMP 6

const float TANK_HEIGHT = 20.0;

bool pumpState = false;

void setup() {
  Serial.begin(9600);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(PUMP, OUTPUT);
}

void loop() {

  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long duration = pulseIn(ECHO, HIGH, 30000);

  if (duration == 0) {
    Serial.println("Sensor reading error");
    delay(1000);
    return;
  }

  float distance = duration * 0.0343 / 2;

  float level = ((TANK_HEIGHT - distance)
                / TANK_HEIGHT) * 100;

  level = constrain(level, 0, 100);

  if (level <= 25) {
    pumpState = true;
  }
  else if (level >= 90) {
    pumpState = false;
  }

  digitalWrite(PUMP, pumpState);

  digitalWrite(RED, LOW);
  digitalWrite(YELLOW, LOW);
  digitalWrite(GREEN, LOW);

  if (level <= 25) {
    digitalWrite(RED, HIGH);
  }
  else if (level <= 70) {
    digitalWrite(YELLOW, HIGH);
  }
  else {
    digitalWrite(GREEN, HIGH);
  }

  if (level >= 90) {
    digitalWrite(BUZZER, HIGH);
  }
  else {
    digitalWrite(BUZZER, LOW);
  }

  Serial.print("Water Level: ");
  Serial.print(level);
  Serial.println("%");

  Serial.print("Pump Status: ");
  Serial.println(pumpState ? "ON" : "OFF");

  delay(1000);
}
