#include <Arduino.h>
#include "LDRLib.h"


#define LDRPin 34
int val,ldr = 0;

void LDRLib::LDRInit()
{
    pinMode(LDRPin, OUTPUT);
}

long LDRLib:: ReadLDR()
{
    val = analogRead(LDRPin);
    ldr = map(val, 0, 4095, 0, 400);
    Serial.print("LDR ");
    Serial.println(ldr);
    delay(200);
}

void LDRLib:: LDRAlarmCheck()
{
    
}