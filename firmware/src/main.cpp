#include <Arduino.h>

void setup() {
    Serial.begin(115200);
    delay(1000);

    Serial.println("================================");
    Serial.println("       DOORCHECK PROJECT");
    Serial.println("       ESP32-C3 INITIALIZED");
    Serial.println("================================");
}

void loop() {
    Serial.println("DoorCheck is running...");
    delay(2000);
}
