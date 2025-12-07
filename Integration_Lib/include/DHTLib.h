#ifndef DHTLIB_H
#define DHTLIB_H

#include <Adafruit_Sensor.h>
#include <DHT.h>


#define DHTPIN 23
#define DHTTYPE DHT22

class DHTLib
{
public:

void DHTnInit();
long DHTnReadTemp();
long DHTnReadHumid();
void DHTnAlarmCheck(int temp);



    
};
#endif