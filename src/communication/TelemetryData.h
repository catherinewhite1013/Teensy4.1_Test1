#pragma once
#include <Arduino.h>

struct TelemetryData
{
    uint32_t sequence = 0;
    uint32_t upTime = 0; //ms

    //bmp180
    bool bmp180Valid = false;
    double bmp180Temperature = 0; //C
    double bmp180Pressure = 0; //hPa
    String bmp180ErrorCode = "none";

    //TODO: GPS?
    //TODO: IMU?
    //TODO: something random (:
    //FIXME: use map?
};
