#include <Arduino.h>

const int SW_PIN = D2;  
const int LED_PIN = D3; 
bool ledState = false;       
int lastButtonState = HIGH;  

void setup() {
  Serial.begin(115200);
  pinMode(SW_PIN, INPUT_PULLUP); 
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW); 
  Serial.println("--- Toggle System Ready ---");
}

void loop() {
  int currentButtonState = digitalRead(SW_PIN);

  if (lastButtonState == HIGH && currentButtonState == LOW) {
    ledState = !ledState; 
    digitalWrite(LED_PIN, ledState);
    if (ledState) {
      Serial.println("Action: TOGGLE -> Light ON");
    } else {
      Serial.println("Action: TOGGLE -> Light OFF");
    }
    delay(200); 
  }
  lastButtonState = currentButtonState;
}

