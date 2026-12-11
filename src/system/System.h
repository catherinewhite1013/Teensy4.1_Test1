#pragma once

#include "sensor/SensorManager.h"
#include "interface/CommInterface.h"

class System{
private:
    SensorManager& sensorManager;
    CommInterface& communication;

    bool initialized = false;

    unsigned long lastUpdateTime = 0;
    uint32_t sequence = 0;
    static constexpr unsigned int UPDATE_INTERVAL = 1000; //TODO:間隔暫定

public:
    System(SensorManager& sensorManager,
           CommInterface& communication);

    void init();

    void update();
};
