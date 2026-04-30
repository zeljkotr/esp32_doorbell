#include <WiFi.h>
#include <HTTPClient.h>

const char* ssid = "Wifi network";
const char* password = "youre password";

String botToken = "youre bot token";
String chatID = "youre chat ID";

int buttonPin = 0;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(115200);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    sendMessage("🔔 NEKO JE NA VRATIMA!");
    delay(5000);
  }
}

void sendMessage(String text) {
  if (WiFi.status() == WL_CONNECTED) {
    HTTPClient http;

    String url = "https://api.telegram.org/bot" + botToken +
                 "/sendMessage?chat_id=" + chatID +
                 "&text=" + text;

    http.begin(url);
    http.GET();
    http.end();
  }
}