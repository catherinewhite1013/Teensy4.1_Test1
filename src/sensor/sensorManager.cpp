#include "SensorManager.h"

bool SensorManager::addSensor(SensorInterface &sensor){
    if (sensorCount >= MAX_SENSOR){
        return false;
    }

    sensors[sensorCount] = &sensor;
    sensorCount++;

    return true;
}

bool SensorManager::init(){

    allInitialized = true;

    for (int i = 0; i < sensorCount; i++){

        bool initialized = sensors[i]->init();

        if (!initialized){
            allInitialized = false;
        }
    }
    return allInitialized;
}

bool SensorManager::update(){

    allUpdated = true;

    for (int i = 0; i < sensorCount; i++){

        bool updated = sensors[i]->update();

        if (!updated){
            allUpdated = false;
        }
    }
    return allUpdated;
}

void SensorManager::collectTelemetry(TelemetryData &data){
    for (int i = 0; i < sensorCount; i++){
        sensors[i]->writeTelemetryData(data);
    }
}