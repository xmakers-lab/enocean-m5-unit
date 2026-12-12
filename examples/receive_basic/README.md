# receive_basic

EnOceanモジュールから受信したデータをシリアル出力するサンプルです。

---

## 概要

M5Stack Unitに接続したEnOceanモジュールからのUARTデータをそのままダンプ表示します。

---

## 対応機種とビルド方法

M5Unifiedを使用しているため、ソースコードは全機種共通です。Grove Port Aのピンは機種ごとに自動で選択されます。

| 機種 | PlatformIO env | RX(黄) / TX(白) |
|---|---|---|
| M5Stack Basic | `m5stack-basic` | GPIO22 / GPIO21 |
| M5Stack Core2 | `m5stack-core2` | GPIO33 / GPIO32 |
| M5Stack CoreS3 / CoreS3 SE | `m5stack-cores3` | GPIO1 / GPIO2 |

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

---
