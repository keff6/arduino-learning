const int sensor_pin = A0;
const float reference_temp = 26.0;

void setup() {
  Serial.begin(9600); // opens serial port

  for(int pinNumber = 2; pinNumber < 5; pinNumber++) {
    pinMode(pinNumber, OUTPUT);
    digitalWrite(pinNumber, LOW);
  }

}

void loop() {
  int sensorValue = analogRead(sensor_pin);

  Serial.print("Sensor Value: ");
  Serial.print(sensorValue);

  // convert analoog data too Tension
  float Tension = (sensorValue / 1024.0) * 5.0;

  Serial.print(", Volts: ");
  Serial.print(Tension);

  Serial.print(", Degrees (Celsius): ");
  float temp = (Tension - 0.5) * 100;
  Serial.println(temp);

  if(temp < reference_temp){
    digitalWrite(2, LOW);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  } else if(temp >= reference_temp + 2 && temp < reference_temp + 4){
    digitalWrite(2, HIGH);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  } else if(temp >= reference_temp + 4 && temp < reference_temp + 6){ 
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, LOW);
  } else if(temp >= reference_temp + 6){ 
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
  }

  delay(100);
}
