int light_value;

void setup() {
  pinMode(A0,INPUT);
  pinMode(LED_BUILTIN,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  light_value=analogRead(A0);
  Serial.println(light_value);
  if (light_value > 100) {
    digitalWrite(LED_BUILTIN, HIGH);
  } else {
    digitalWrite(LED_BUILTIN, LOW);
  }
  delay(100);
}
