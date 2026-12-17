#include "SensorDS18B20.h"

SensorDS18B20::SensorDS18B20(uint8_t ONEWIRE_PIN)
    :oneWire(ONEWIRE_PIN), tempSensor(&oneWire){}

bool SensorDS18B20::init(){
    tempSensor.begin();

    initialized = (tempSensor.getDeviceCount() > 0);
    healthy = initialized;

    if (!initialized){
        errorCode = "Device not found";
    } else{
        tempSensor.setResolution(12);
    }
    return healthy;
}

bool SensorDS18B20::update(){
    tempSensor.requestTemperatures();

    temperature = tempSensor.getTempCByIndex(0);

    if(temperature == DEVICE_DISCONNECTED_C){   //error code of DallasTemperature(:
        healthy = false;
        errorCode = "Temperature read fail";
        return healthy;
    }
    healthy = true;

    return healthy;
}

void SensorDS18B20::writeTelemetryData(TelemetryData& data) const{
    data.DS18B20.ds18b20Valid = healthy;

    if (healthy){
        data.DS18B20.ds18b20Temperature = temperature;
    } else{
        data.DS18B20.ds18b20ErrorCode = errorCode;
    }
}

bool SensorDS18B20::isHealthy() const{
    return healthy;
}



