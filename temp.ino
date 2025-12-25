int tempPin = A0; 
void setup() {
  Serial.begin(9600);
}
void loop() {
  int rawValue = analogRead(tempPin);        
  float voltage = rawValue * (5.0 / 1023.0);
  float tempC = (voltage - 0.5) * 100.0;     
  float tempF = tempC * 9.0 / 5.0 + 32.0;     

  Serial.print("Temperature: ");
  Serial.print(tempC);
  Serial.print(" °C, ");
  Serial.print(tempF);
  Serial.println(" °F");

  delay(1000); 
}
