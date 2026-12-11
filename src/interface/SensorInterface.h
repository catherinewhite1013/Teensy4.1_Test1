# pragma once
#include "communication/TelemetryData.h"

class SensorInterface {
public:

    virtual ~SensorInterface() = default;

    virtual bool init() = 0;

    virtual bool update() = 0;

    virtual bool isHealthy() const = 0;

    virtual void writeTelemetryData(TelemetryData& data) const = 0; 

};

