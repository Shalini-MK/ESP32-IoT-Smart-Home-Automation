
#include <WiFi.h>
#include <PubSubClient.h>

#define LED1 25
#define LED2 26
#define LED3 27

const char* ssid = "Wokwi-GUEST";
const char* password = "";

const char* mqtt_server = "broker.hivemq.com";

WiFiClient espClient;
PubSubClient client(espClient);

void callback(char* topic, byte* message, unsigned int length) {
  String msg = "";

  for (int i = 0; i < length; i++) {
    msg += (char)message[i];
  }

  if (String(topic) == "ece/shalinimk/smarthome/led1") {
    digitalWrite(LED1, msg == "ON" ? HIGH : LOW);
  }

  if (String(topic) == "ece/shalinimk/smarthome/led2") {
    digitalWrite(LED2, msg == "ON" ? HIGH : LOW);
  }

  if (String(topic) == "ece/shalinimk/smarthome/led3") {
    digitalWrite(LED3, msg == "ON" ? HIGH : LOW);
  }

  Serial.println(msg);
}

void reconnect() {
  while (!client.connected()) {
    Serial.print("Connecting to MQTT...");

    if (client.connect("ESP32SmartHome123")) {
      Serial.println("Connected!");

      client.subscribe("ece/shalinimk/smarthome/led1");
      client.subscribe("ece/shalinimk/smarthome/led2");
      client.subscribe("ece/shalinimk/smarthome/led3");
    } else {
  Serial.print("MQTT connection failed. State: ");
  Serial.println(client.state());
  delay(3000);
   }
  }
}

void setup() {
  Serial.begin(115200);

  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);

  WiFi.begin(ssid, password, 6);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }

  Serial.println("WiFi Connected!");

  client.setServer(mqtt_server, 1883);
  client.setCallback(callback);
}

void loop() {
  if (!client.connected()) {
    reconnect();
  }

  client.loop();
}
