#pragma once
#include <Arduino.h>

struct BMP180Data{
    bool bmp180Valid = false;
    double bmp180Temperature = 0; //C
    double bmp180Pressure = 0; //hPa
    String bmp180ErrorCode = "none";
};

struct DS18B20Data{
    bool ds18b20Valid = false;
    double ds18b20Temperature = 0;  //C
    String ds18b20ErrorCode = "none";
};

struct TelemetryData
{
    uint32_t sequence = 0;
    uint32_t upTime = 0; //ms

    BMP180Data BMP180;

    DS18B20Data DS18B20;
};