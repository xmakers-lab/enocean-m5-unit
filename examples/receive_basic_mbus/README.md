# receive_basic_mbus

M-Bus接続版（M5Stack用EnOceanモジュール）で、EnOceanモジュールから受信したデータをシリアル出力・LCD表示するサンプルです。

Grove接続版（EnOceanユニット）は [receive_basic](../receive_basic) を参照してください。

---

## 概要

M5Stack本体の底面（M-Bus）に重ねたEnOceanモジュールからのUARTデータを、そのままダンプ表示します。  
UARTには、M-Busの15番・16番ピンを使用します。

---

## 対応機種とビルド方法

M5Unifiedを使用しているため、ソースコードは全機種共通です。M-Busのピンは機種ごとに自動で選択されます。

| 機種 | PlatformIO env | RX(M-Bus 15番) / TX(M-Bus 16番) |
|---|---|---|
| M5Stack Basic | `m5stack-basic` | GPIO16 / GPIO17 |
| M5Stack Core2 | `m5stack-core2` | GPIO13 / GPIO14 |
| M5Stack CoreS3 / CoreS3 SE | `m5stack-cores3` | GPIO18 / GPIO17 |

```
pio run -e m5stack-core2 -t upload
```

---

## 動作確認方法

1. M5Stackに書き込み
2. シリアルモニタを開く
3. EnOceanセンサーを動作させる
4. シリアルモニタとM5StackのLCDの両方にデータが表示されます。

実行すると以下のようなデータがシリアル出力されます：  
0x55 0x00 0x07 ...
