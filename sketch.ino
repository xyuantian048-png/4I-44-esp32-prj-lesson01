// ESP32 LED Illumination (最終版 v1.2)
// 点灯 100ms / 消灯 900ms を繰り返す

const int LED_PIN = 18;           // LEDを接続したGPIO番号
const unsigned long ON_TIME = 100;  // 点灯時間 [ms]
const unsigned long OFF_TIME = 900; // 消灯時間 [ms]

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // 点灯
  delay(ON_TIME);
  digitalWrite(LED_PIN, LOW);   // 消灯
  delay(OFF_TIME);
}
