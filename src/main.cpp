#include <Arduino.h>

// Use ADC1 pins so the readings are reliable.
const int Potentiometer_pin = 15;  // Potentiometer middle pin (wiper)
const int LDR_PIN = 2;  // LDR voltage-divider middle point

void setup() {
  Serial.begin(115200);
  pinMode(Potentiometer_pin, INPUT);
  pinMode(LDR_PIN, INPUT);
}

void loop() {
  int potentiometerValue = analogRead(Potentiometer_pin);
  int ldrValue = analogRead(LDR_PIN);

  Serial.print("Potentiometer: ");
  Serial.println(potentiometerValue);

  Serial.print("LDR: ");
  Serial.println(ldrValue);

  if (ldrValue > potentiometerValue) {
    Serial.println("It is daytime");
  } else {
    Serial.println("It is nighttime");
  }

  Serial.println("--------------------");
  delay(1000);  // Print values and message every second
}
