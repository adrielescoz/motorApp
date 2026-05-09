#include "motor.hpp"
motor meuMotor;
motor led;

void setup() {
  meuMotor.setTerminal(2); 
  led.setTerminal(10);
 }

void loop() {
  meuMotor.ligarMotor();
  delay(1000);
  meuMotor.desligarMotor();
  delay(1000);
  led.ligarMotor();
  delay(1000);
  led.desligarMotor();
  delay(1000);
 }