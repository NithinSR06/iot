#define BLYNK_TEMPLATE_ID "TMPL3iXqF5U-J"
#define BLYNK_TEMPLATE_NAME "LED"
#define BLYNK_AUTH_TOKEN "VRp5w7AoDCQtmeuiKOSJZ-GZebYQvrW3"
#define LED 18
#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "abcd";
char pass[] = "abcd@098";
BlynkTimer timer;
BLYNK_WRITE(V1)
{
 int value = param.asInt();
 Blynk.virtualWrite(V1, value);
 if(value == 1){
 Serial.println("LED On");
 digitalWrite(LED, HIGH);
 }
 else if(value == 0){
 Serial.println("LED Off");
 digitalWrite(LED, LOW);
 }

}

void setup()
{
 pinMode(LED,OUTPUT);
 Serial.begin(115200);
 Blynk.begin(auth, ssid, pass);
}
void loop()
{
 Blynk.run();
 timer.run();
}