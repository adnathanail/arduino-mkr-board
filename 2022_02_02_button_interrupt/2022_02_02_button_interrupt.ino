#include <ArduinoLowPower.h>
#include <WiFiNINA.h>
#include <utility/wifi_drv.h>

// constants won't change. They're used here to set pin numbers:
const int buttonPin = 4;     // the number of the pushbutton pin
const int ledPin =  6;      // the number of the LED pin
int RED_PIN = 25;
int GREEN_PIN = 26;
int BLUE_PIN = 27;

// variables will change:
volatile int buttonState = 0;         // variable for reading the pushbutton status

void setup() {
  // initialize the LED   pin as an output:
  pinMode(ledPin, OUTPUT);
  // initialize the pushbutton pin as an input:
  pinMode(buttonPin, INPUT);
  WiFiDrv::pinMode(25, OUTPUT); //configure green pin as an output pin
  WiFiDrv::pinMode(26, OUTPUT); //configure red pin as an output pin
  WiFiDrv::pinMode(27, OUTPUT); //define blue pin as an output pin
  LowPower.attachInterruptWakeup(digitalPinToInterrupt(buttonPin), blink, CHANGE);
}

void loop() {
  WiFiDrv::analogWrite(GREEN_PIN, 255);
  if (buttonState == 1) {
    digitalWrite(ledPin, HIGH);
    delay(1000);
    digitalWrite(ledPin, LOW);
    WiFiDrv::analogWrite(GREEN_PIN, 120);
    WiFiDrv::analogWrite(RED_PIN, 120);
    WiFiDrv::analogWrite(BLUE_PIN, 0);
    delay(2000);
    WiFiDrv::analogWrite(GREEN_PIN, 0);
    WiFiDrv::analogWrite(RED_PIN, 255);
    WiFiDrv::analogWrite(BLUE_PIN, 0);
    delay(4000);
    WiFiDrv::analogWrite(GREEN_PIN, 120);
    WiFiDrv::analogWrite(RED_PIN, 120);
    WiFiDrv::analogWrite(BLUE_PIN, 0);
    delay(1000);
    WiFiDrv::analogWrite(GREEN_PIN, 255);
    WiFiDrv::analogWrite(RED_PIN, 0);
    WiFiDrv::analogWrite(BLUE_PIN, 0);
    
    buttonState = 0;
  }
  LowPower.sleep();
}

void blink() {
  buttonState = 1;
}
