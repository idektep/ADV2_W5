#include <DHTLib.h>
#include <Arduino.h>

long t,h;


DHT dht(DHTPIN, DHTTYPE);

void DHTLib::DHTnInit()
{
    dht.begin();
}

long DHTLib::DHTnReadTemp()
{
    t = dht.readTemperature();
    Serial.print("Temp :");
    Serial.println(t);

    if (isnan(t)) {
      Serial.println(F("Failed to read from DHT sensor!"));
      return 0;
    }
    return t;
}

long DHTLib::DHTnReadHumid()
{
    h = dht.readHumidity();
    Serial.print("Humi :");
    Serial.println(h);

    if (isnan(h)) {
      Serial.println(F("Failed to read from DHT sensor!"));
      return 0;
    }
    return h;
}


void DHTLib::DHTnAlarmCheck(int temp)
{
    
}
