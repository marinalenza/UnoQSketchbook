#include "Arduino_RouterBridge.h"

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_BUILTIN, OUTPUT);

  Bridge.begin();
  Bridge.provide("set_led_state", set_led_state);
}

void loop() {
  // put your main code here, to run repeatedly:

}

void set_led_state(bool state) {
  // LOW state means LED is ON
  digitalWrite(LED_BUILTIN, state ? LOW : HIGH);
}
