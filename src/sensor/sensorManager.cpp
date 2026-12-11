#include "SensorManager.h"

bool SensorManager::addSensor(SensorInterface& sensor) {
        if (sensorCount >= MAX_SENSOR){
            return false;
        }

        sensors[sensorCount] = &sensor;
        sensorCount++;

        return true;
    }

    bool SensorManager::init() {
        for (int i = 0; i < sensorCount; i++) {

            bool initialized = sensors[i] -> init();

            if (!initialized) {
                allInitialized = false;
            } else{
                allInitialized = true;
            }
        }
        return allInitialized;
    }

    bool SensorManager::update() {
        for (int i = 0; i < sensorCount; i++) {

            bool updated = sensors[i] -> update();

            if (!updated) {
                allUpdated = false;
            }
        }
        return allUpdated;
    }

    void SensorManager::collectTelemetary(TelemetryData& data) {
        for (int i = 0; i < sensorCount; i++) {
            sensors[i] -> writeTelemetryData(data);
        }
    }