// ESP32 LED Illumination v1.0
// LEDを点灯する

const int LED_PIN = 18;  // LEDを接続したGPIO番号

void setup() {
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, HIGH);  // 点灯
}

void loop() {
}
