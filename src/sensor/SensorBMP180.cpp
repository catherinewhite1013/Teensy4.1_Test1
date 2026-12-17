#include "SensorBMP180.h"

bool SensorBMP180::init(){

    initialized = BMP180.begin();
    healthy = initialized;

    if (!healthy){
        errorCode = "init failed";
    }
    
    return healthy;
}

bool SensorBMP180::update(){

    char status;
    double rawTemperature, rawPressure;

    status = BMP180.startTemperature();
    if (status != 0){
        delay(status);
        status = BMP180.getTemperature(rawTemperature);

        if (status != 0){
            status = BMP180.startPressure(3);

            if (status != 0){
                delay(status);

                status = BMP180.getPressure(rawPressure, rawTemperature);

                if (status != 0){
                    temperature = rawTemperature;
                    pressure = rawPressure;

                    healthy = true;

                    return true;
                } else{
                    healthy = false;
                    errorCode = "pressure get fail";
                    return false;
                }

            } else{
                healthy = false;
                errorCode = "pressure init fail";
                return false;
            }
            
        } else{
            healthy = false;
            errorCode = "temp get fail";
            return false;
        }

    } else{
        healthy = false;
        errorCode = "temp init fail";
        return false;
    }
    
}

void SensorBMP180::writeTelemetryData(TelemetryData& data) const{
    data.BMP180.bmp180Valid = healthy;
    if (data.BMP180.bmp180Valid){
        data.BMP180.bmp180Temperature = temperature;
        data.BMP180.bmp180Pressure = pressure;
        
        data.BMP180.bmp180ErrorCode = errorCode;
    }
}

bool SensorBMP180::isHealthy() const{
    return healthy;
}

double SensorBMP180::getTemperature() const{
    return temperature;
}

double SensorBMP180::getPressure() const{
    return pressure;
}

