int sensorPin = A0; // choose the input pin (for GAS sensor)
int buzzer = 13;    // choose the pin for the Buzzer
int G_led = 8;      // choose the pin for the Green LED
int R_led = 9;      // choose the pin for the Red LED

int read_value;
int set = 300;      // SET THE VALUE ACCORDING TO YOU

void setup() {
  Serial.begin(9600);

  pinMode(sensorPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(R_led, OUTPUT);
  pinMode(G_led, OUTPUT);

  Serial.println("   GAS DETECTION   ");
  Serial.println("      SYSTEM       ");
  delay(2000);
}

void loop() {
  read_value = analogRead(sensorPin);

  read_value = read_value - 50;
  if (read_value < 0) {
    read_value = 0;
  }

  Serial.print("Smoke Level: ");
  Serial.print(read_value);

  if (read_value > set) {
    Serial.println("  Alert....!!!");
    digitalWrite(buzzer, HIGH);
    digitalWrite(R_led, HIGH);
    digitalWrite(G_led, LOW);
    delay(1000);
  } else {
    Serial.println("  .....Normal.....");
    digitalWrite(buzzer, LOW);
    digitalWrite(R_led, LOW);
    digitalWrite(G_led, HIGH);
  }

  delay(100);
}
