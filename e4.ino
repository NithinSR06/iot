#define SOIL_MOISTURE_PIN 34
#define PUMP_PIN 13
void setup() {
Serial.begin(115200);
pinMode(PUMP_PIN, OUTPUT);
pinMode(SOIL_MOISTURE_PIN , INPUT);
digitalWrite(PUMP_PIN, LOW);
}
void loop() {
int soilMoisture = analogRead(SOIL_MOISTURE_PIN);
Serial.print("Soil Moisture Level: ");
Serial.println(soilMoisture);
if (soilMoisture < 2600) { 
Serial.println("Soil is dry. Turning ON the pump.");
digitalWrite(PUMP_PIN, HIGH);
} else {
Serial.println("Soil is wet. Turning OFF the pump.");
digitalWrite(PUMP_PIN, LOW);
}
delay(5000);
}
