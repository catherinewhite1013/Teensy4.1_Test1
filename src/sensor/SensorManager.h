#pragma once

#include "interface/SensorInterface.h"

class SensorManager{
private:

    static constexpr int MAX_SENSOR = 10;
    SensorInterface* sensors[MAX_SENSOR];
    int sensorCount = 0;

public:

    int allInitialized = false;
    int allUpdated = false;

    bool addSensor(SensorInterface& sensor);

    bool init();

    bool update();

    void collectTelemetary(TelemetryData& data);
};

