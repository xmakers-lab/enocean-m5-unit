# EnOcean Module for M5Stack Unit

EnOceanセンサーをM5Stackで扱うためのGrove接続モジュールです。

---

## 概要

TCM410Jを搭載したEnOceanユニットで、M5Stackに直接接続して使用できます。  
コンパクトな構成で、EnOceanセンサーの受信・送信を手軽に実現できます。

---

## 特徴

- Grove接続で簡単に利用可能
- EnOcean無線の受信・送信に対応
- M5Stackシリーズに最適化

---

## 必要なもの

- M5Stack本体
- 本モジュール（enocean-m5-unit）
- EnOcean対応センサー

---

## 接続方法

Groveポートに接続するだけで利用できます。

サンプルコード（`examples/receive_basic`）は、以下の機種で同一ソースのまま動作します（Grove Port Aを使用）。

| 機種 | RX(黄) / TX(白) | 動作確認 |
|---|---|---|
| M5Stack Basic | GPIO22 / GPIO21 | ○ |
| M5Stack Core2 | GPIO33 / GPIO32 | ○ |
| M5Stack CoreS3 / CoreS3 SE | GPIO1 / GPIO2 | ○ |

### M-Bus接続版（M5Stack用EnOceanモジュール）

本体底面に重ねるタイプのモジュールは、`examples/receive_basic_mbus` を使用します（M-Bus 15番・16番ピンを使用）。

| 機種 | RX / TX | 動作確認 |
|---|---|---|
| M5Stack Basic | GPIO16 / GPIO17 | 未確認 |
| M5Stack Core2 | GPIO13 / GPIO14 | 未確認 |
| M5Stack CoreS3 / CoreS3 SE | GPIO18 / GPIO17 | 未確認 |

---

## 想定用途

- 温度・湿度センサ
- ドア開閉検知
- 無線スイッチ入力
- IoTデータ取得

---

## 購入先
BASE: https://xmakers.base.shop/  
スイッチサイエンス： https://www.switch-science.com/collections/all/cat:%E3%82%B9%E3%82%A4%E3%83%83%E3%83%81%E3%82%B5%E3%82%A4%E3%82%A8%E3%83%B3%E3%82%B9%E3%83%9E%E3%83%BC%E3%82%B1%E3%83%83%E3%83%88%E3%83%97%E3%83%AC%E3%82%A4%E3%82%B9%EF%BC%88%E5%A7%94%E8%A8%97%E5%95%86%E5%93%81%EF%BC%89_XMAKERS

---

## 解説記事（note）

- [EnOceanって結局何がすごい？](https://note.com/xmakers/n/n6b4312564467)
- [EnOceanは電池レスだから万能！ではない](https://note.com/xmakers/n/nccdc7b4c4548)

---

## 関連

- 全体構成（ハブ）  
  https://github.com/xmakers-lab/enocean-iot-modules
