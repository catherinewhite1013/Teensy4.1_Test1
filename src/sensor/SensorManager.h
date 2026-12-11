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

    bool addSensor(SensorInterface& sensor) {
        if (sensorCount >= MAX_SENSOR){
            return false;
        }

        sensors[sensorCount] = &sensor;
        sensorCount++;

        return true;
    }

    bool init() {
        for (int i = 0; i < sensorCount; i++) {

            bool initialized = sensors[i] -> init();

            if (!initialized) {
                allInitialized = false;
            }
        }
        return allInitialized;
    }

    bool update() {
        for (int i = 0; i < sensorCount; i++) {

            bool updated = sensors[i] -> update();

            if (!updated) {
                allUpdated = false;
            }
        }
        return allUpdated;
    }

    void collectTelemetary(TelemetryData& data) {
        for (int i = 0; i < sensorCount; i++) {
            sensors[i] -> writeTelemetryData(data);
        }
    }
};

