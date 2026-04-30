# esp32_doorbell
Heltec LoRa ESP32 V3 as door bell
# 🔔 Heltec WiFi LoRa 32 V3 Doorbell (WiFi → Telegram)

## 📌 Overview

This project turns a **Heltec WiFi LoRa 32 V3 (ESP32)** into a smart doorbell.
When a button is pressed, the device sends a message over WiFi to your phone using Telegram.

---

## 🧰 Hardware Requirements

* Heltec WiFi LoRa 32 V3 (ESP32)
* Push button
* USB data cable
* WiFi network
* Smartphone with Telegram installed

---

## ⚙️ Software Requirements

* Arduino IDE (recommended version 2.x)
* ESP32 Board Package (by Espressif Systems)

---

## 🔌 Wiring

| Component | Connection |
| --------- | ---------- |
| Button    | GPIO 0     |
| GND       | GND        |

👉 The button should connect GPIO0 to GND when pressed.

---

# 💻 Arduino IDE Setup (Step-by-Step)

## 1. Install Arduino IDE

Download and install Arduino IDE (version 2.x recommended).

---

## 2. Add ESP32 Board Manager URL

Open Arduino IDE:

* Go to **File → Preferences**
* Find **Additional Board Manager URLs**
* Add this URL:

```
https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
```

👉 If there are existing URLs, separate them with a comma.

Click **OK**.

---

## 3. Install ESP32 Boards

* Go to **Tools → Board → Boards Manager**
* Search for:

  ```
  esp32
  ```
* Install:
  **ESP32 by Espressif Systems**

⏳ Wait until installation completes.

---

## 4. Restart Arduino IDE (IMPORTANT)

Close and reopen Arduino IDE.

---

## 5. Select the Board

* Go to **Tools → Board**
* Navigate to:

  ```
  ESP32 Arduino → ESP32 Dev Module
  ```

👉 This works perfectly with Heltec V3.

---

## 6. Select COM Port

* Connect your board via USB
* Go to:
  **Tools → Port**
* Select your COM port (e.g., COM3)

* Upload Code

---

## 7. Test Connection (Optional)

* Go to:
  **File → Examples → WiFi → WiFiScan**
* Upload and open Serial Monitor (115200 baud)
* If WiFi networks appear → setup is OK ✅

---

# 📲 Telegram Setup

## 1. Create a Bot

* Open Telegram
* Search for **@BotFather**
* Send:

  ```
  /newbot
  ```
* Save your **BOT TOKEN**

---

## 2. Get Your Chat ID

1. Send any message to your bot
2. Open in browser:

```
https://api.telegram.org/bot<TOKEN>/getUpdates
```

3. Find:

```
"chat":{"id":123456789}
``

# ▶️ Upload Code to Board

1. Click **Upload (→)** in Arduino IDE
2. If upload fails:

   * Press and hold **BOOT button**
   * Click Upload
   * Release when uploading starts

---

# 🧪 Testing

1. Open **Serial Monitor** (115200 baud)
2. Press the button
3. You should receive a Telegram message instantly

---

# 🔊 Make It Ring (Not Just Notify)

Telegram → Settings → Notifications → Custom Sound

Or use automation apps:

* MacroDroid
* Tasker

👉 Trigger loud ringtone when message arrives

---

# 🚨 Troubleshooting

## No COM Port

* Install USB drivers (CP210x or CH340)



* Use BOOT button during upload

## No Telegram Message

* Check WiFi credentials
* Check bot token
* Check chat ID

---

# 🚀 Improvements

* OLED display (show "Doorbell pressed")
* Buzzer for local sound
* Camera snapshot
* LoRa long-range version
* Custom mobile app (call-style ringing)

---

# 📄 License

Free to use and modify.

---

# 🙌 Author

DIY ESP32 Project

