// EnOcean受信サンプル（M-Bus接続版：M5Stack用EnOceanモジュール）
// M5Stack Basic / Core2 / CoreS3 / CoreS3 SE 共通
//
// 本体の底面（M-Bus）に重ねるモジュール用です。
// モジュールはM-Bus 15番・16番ピンをUARTに使います。
// 機種ごとのGPIOはM5Unifiedから自動取得するため、書き換えは不要です。
//
//   機種              RX(M-Bus 15番) / TX(M-Bus 16番)
//   Basic             GPIO16 / GPIO17
//   Core2             GPIO13 / GPIO14
//   CoreS3 / S3 SE    GPIO18 / GPIO17
#include <M5Unified.h>
#include <SoftwareSerial.h>

SoftwareSerial enoceanSerial;

void setup() {
  auto cfg = M5.config();
  M5.begin(cfg);

  M5.Display.fillScreen(BLACK);
  M5.Display.setFont(&fonts::DejaVu24);  // アンチエイリアス付きフォント
  M5.Display.setTextSize(1);
  M5.Display.setTextColor(WHITE);
  M5.Display.setCursor(0, 0);
  M5.Display.println("EnOcean receive");

  Serial.begin(115200);
  Serial.println("EnOcean receive basic example (M-Bus)");

  int rx = M5.getPin(m5::pin_name_t::mbus_pin15);
  int tx = M5.getPin(m5::pin_name_t::mbus_pin16);
  Serial.printf("M-Bus: RX=GPIO%d TX=GPIO%d\n", rx, tx);

  enoceanSerial.begin(57600, SWSERIAL_8N1, rx, tx);
}

void loop() {
  bool received = false;

  while (enoceanSerial.available()) {
    uint8_t data = enoceanSerial.read();

    if (!received) {
      // 見出しの下（Y=40）から表示
      M5.Display.fillRect(0, 40, M5.Display.width(), M5.Display.height() - 40, BLACK);
      M5.Display.setCursor(0, 40);
      M5.Display.setTextColor(WHITE);
      received = true;
    }

    Serial.print("0x");
    if (data < 16) Serial.print("0");
    Serial.print(data, HEX);
    Serial.print(" ");

    if (data < 16) M5.Display.print("0");
    M5.Display.print(data, HEX);
    M5.Display.print(" ");
  }

  if (received) {
    Serial.println();
  }

  delay(100);
}
