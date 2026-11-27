#include "Arduino.h"

void setup() {
   // put your setup code here, to run once:
   Serial.begin(115200);
   Serial.println("setup() called");
   initAllLEDs();
}

void wait_for_serial()
{
  Serial.println("before wait serial");
  while (!Serial.available())
  {
    Serial.println("waiting for serial");
    delay(5000);
  };

  // Read everything from serial
  String s = Serial.readString();
  Serial.print("Read from serial:"); Serial.println(s);  
}

void loop() {
  Serial.println("loop() called");
  // put your main code here, to run repeatedly:

}