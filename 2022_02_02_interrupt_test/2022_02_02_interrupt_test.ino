#include <ArduinoLowPower.h>

const int buzzer = 2; //buzzer connected to digital pin 2
volatile int buzzer_state = 1;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT); //Set pin of built-in led as output
  pinMode(buzzer, OUTPUT); // Set pin 2 (buzzer) as an output
  //define what function to execute (dummy) when interrupt occurs
  LowPower.attachInterruptWakeup(RTC_ALARM_WAKEUP, dummy, CHANGE);
}

void loop() {
  //Built-in LED blinks twice
  digitalWrite(LED_BUILTIN, HIGH);
  delay(500);
  digitalWrite(LED_BUILTIN, LOW);
  delay(500);
  digitalWrite(LED_BUILTIN, HIGH);
  delay(500);
  digitalWrite(LED_BUILTIN, LOW);
  delay(500);
  //Check buzzer_state
  if(buzzer_state == 1) {
    tone(buzzer, 1000); // Send 1KHz sound signal...
  } else {
    noTone(buzzer); // Stop sound...
  }
  // Put the board to sleep for 5 secs
  LowPower.sleep(5000);
}

//function executed when the RTC_ALARM_WAKEUP interrupt is triggered
void dummy() {
  // This function will be called once on device wakeup
  buzzer_state = ! buzzer_state;
}
