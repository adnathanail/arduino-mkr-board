#include <WiFiNINA.h>
#include <utility/wifi_drv.h>

int i;
int GREEN_PIN = 25;
int RED_PIN = 26;
int BLUE_PIN = 27;
int SOLID_TIME = 115;

void setup() {
  WiFiDrv::pinMode(25, OUTPUT); //configure green pin as an output pin
  WiFiDrv::pinMode(26, OUTPUT); //configure red pin as an output pin
  WiFiDrv::pinMode(27, OUTPUT); //define blue pin as an output pin

  i = 0;
}

void loop() {
  if (i < 510) {
    i += 1;
  } else {
    i = 0;
  }
  if ((i >= 426 && i <= 510) || (i >= 0 && i <= 30)) {
    WiFiDrv::analogWrite(GREEN_PIN, i - 425);
  } else if (i >= 31 && i <= 55) {
    WiFiDrv::analogWrite(GREEN_PIN, SOLID_TIME);
  } else if (i >= 56 && i <= 170) {
    WiFiDrv::analogWrite(GREEN_PIN, SOLID_TIME - (i - 55));
  } else {
    WiFiDrv::analogWrite(GREEN_PIN, 0);
  }

  if (i >= 86 && i <= 200) {
    WiFiDrv::analogWrite(RED_PIN, i - 85);
  } else if (i >= 201 && i <= 225) {
    WiFiDrv::analogWrite(RED_PIN, SOLID_TIME);
  } else if (i >= 226 && i <= 340) {
    WiFiDrv::analogWrite(RED_PIN, SOLID_TIME - (i - 225));
  } else {
    WiFiDrv::analogWrite(RED_PIN, 0);
  }

  if (i >= 256 && i <= 370) {
    WiFiDrv::analogWrite(BLUE_PIN, i - 255);
  } else if (i >= 371 && i <= 395) {
    WiFiDrv::analogWrite(BLUE_PIN, SOLID_TIME);
  } else if (i >= 396 && i <= 510) {
    WiFiDrv::analogWrite(BLUE_PIN, SOLID_TIME - (i - 395));
  } else {
    WiFiDrv::analogWrite(BLUE_PIN, 0);
  }

  delay(10);
}
