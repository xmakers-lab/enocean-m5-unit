// EnOcean受信サンプル（M5Stack Basic / Core2 / CoreS3 / CoreS3 SE 共通）
//
// 本体の機種に応じたGrove Port AのピンをM5Unifiedから自動取得するため、
// 機種ごとにソースを書き換える必要はありません。
//
//   機種              RX(黄) / TX(白)
//   Basic             GPIO22 / GPIO21
//   Core2             GPIO33 / GPIO32
//   CoreS3 / S3 SE    GPIO1  / GPIO2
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
  Serial.println("EnOcean receive basic example");

  int rx = M5.getPin(m5::pin_name_t::port_a_pin1);
  int tx = M5.getPin(m5::pin_name_t::port_a_pin2);
  Serial.printf("Port A: RX=GPIO%d TX=GPIO%d\n", rx, tx);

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
