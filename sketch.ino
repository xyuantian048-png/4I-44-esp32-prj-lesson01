// ESP32 LED Illumination v1.1
// LEDを1秒ごとに点灯・消灯する

const int LED_PIN = 18;             // LEDを接続したGPIO番号
const unsigned long ON_TIME = 1000;   // 点灯時間 [ms]
const unsigned long OFF_TIME = 1000;  // 消灯時間 [ms]

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // 点灯
  delay(ON_TIME);
  digitalWrite(LED_PIN, LOW);   // 消灯
  delay(OFF_TIME);
}
