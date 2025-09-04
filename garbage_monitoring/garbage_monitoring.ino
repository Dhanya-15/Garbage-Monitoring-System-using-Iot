#include <SoftwareSerial.h>

#define DEBUG true
SoftwareSerial esp8266(10, 11);

const int trigPin1 = 8;
const int echoPin1 = 9;

long duration1;
int distance1;
int per;

void setup() {
  Serial.begin(9600);
  esp8266.begin(9600);

  pinMode(trigPin1, OUTPUT);
  pinMode(echoPin1, INPUT);

  sendData("AT+RST\r\n", 2000, DEBUG);
  sendData("AT+CWMODE=2\r\n", 1000, DEBUG);
  sendData("AT+CIFSR\r\n", 1000, DEBUG);
  sendData("AT+CIPMUX=1\r\n", 1000, DEBUG);
  sendData("AT+CIPSERVER=1,80\r\n", 1000, DEBUG);
}

void loop() {
  // Trigger ultrasonic pulse
  digitalWrite(trigPin1, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin1, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin1, LOW);

  // Measure duration of echo
  duration1 = pulseIn(echoPin1, HIGH);

  // Calculate distance
  distance1 = duration1 * 0.034 / 2;
  per = 100 - ((distance1 - 11) * 100 / 11);

  Serial.print("Sensor reading of distance = ");
  Serial.print(distance1);
  Serial.println(" cm");
  Serial.println();

  // Check for ESP8266 response
  if (esp8266.available()) {
    if (esp8266.find("+IPD,")) {
      delay(1000);

      int connectionId = esp8266.read() - 48;

      String webpage = "<h1>IOT Garbage Monitoring System</h1>";
      webpage += "<p>Made by: 151044 151072 151109</p>";
      webpage += "<p><h2>";

      if (per > 100) {
        webpage += "<br>Alert!!! Dustbin is full. Please empty.";
      } else if (per > 10 && per <= 100) {
        webpage += "Garbage detected.";
      } else if (per < 10) {
        webpage += "Dustbin less than 10% filled. Dustbin is Empty.";
      }

      webpage += "</h2></p></body>";

      String cipSend = "AT+CIPSEND=";
      cipSend += connectionId;
      cipSend += ",";
      cipSend += webpage.length();
      cipSend += "\r\n";

      sendData(cipSend, 1000, DEBUG);
      sendData(webpage, 1000, DEBUG);

      String closeCommand = "AT+CIPCLOSE=";
      closeCommand += connectionId;
      closeCommand += "\r\n";

      sendData(closeCommand, 3000, DEBUG);
    }
  }
}

String sendData(String command, const int timeout, boolean debug) {
  String response = "";
  esp8266.print(command);

  long int time = millis();
  while ((time + timeout) > millis()) {
    while (esp8266.available()) {
      char c = esp8266.read();
      response += c;
    }
  }

  if (debug) {
    Serial.print(response);
  }

  return response;
}
