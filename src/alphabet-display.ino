#include "alfabeto.h"


int pinLED = 12;
int pinBuzzer= 8;

void setup() {
  // put your setup code here, to run once:
pinMode (pinLED, OUTPUT);
pinMode (pinBuzzer, OUTPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
 if (Serial.available() >0){
  char c = Serial.read();
  Decodificador(c);
 }
}
