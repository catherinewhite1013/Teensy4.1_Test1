#pragma once

#include "interface/SensorInterface.h"
#include <OneWire.h>
#include <DallasTemperature.h>

class SensorDS18B20 : public SensorInterface{
private:
    OneWire oneWire;
    DallasTemperature tempSensor;

    double temperature = 0;

    bool initialized = false;
    bool healthy = false;
    String errorCode = "none";
public:
    explicit SensorDS18B20(uint8_t ONEWIRE_PIN);

    bool init() override;

    bool update() override;

    void writeTelemetryData(TelemetryData& data) const override;

    bool isHealthy() const override;

    double getTemperature() const;
};