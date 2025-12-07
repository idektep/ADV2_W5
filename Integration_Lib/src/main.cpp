#include <Arduino.h>
#include"DHTLib.h"
#include"LDRLib.h"

LDRLib l;
DHTLib n;

void setup()
{
  Serial.begin(115200);

  n.DHTnInit();
  l.LDRInit();

}

void loop()
{

  n.DHTnReadTemp();
  l.ReadLDR();
  delay(100);


}