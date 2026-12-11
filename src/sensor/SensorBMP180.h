#pragma once

#include "interface/SensorInterface.h"
#include <SFE_BMP180.h>

class SensorBMP180 : public SensorInterface {
private:
    SFE_BMP180 BMP180;

    double temperature = 0;
    double pressure = 0;

    bool initialized = false;
    bool healthy = false;
    String errorCode = "none";   //  

public:
    bool init() override;

    bool update() override;

    bool isHealthy() const override;

    void writeTelemetryData(TelemetryData& data) const override;

    double getTemperature() const;

    double getPressure() const;
};

