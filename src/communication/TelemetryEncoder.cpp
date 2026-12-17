#include "TelemetryEncoder.h"

String encodeTelemetry(const TelemetryData& data){
    
    String message = "";

    message += String(data.BMP180.bmp180Valid);
    message += " ,";
    message += String(data.BMP180.bmp180ErrorCode);
    message += " ,";
    message += String(data.BMP180.bmp180Temperature);
    message += " ,";
    message += String(data.BMP180.bmp180Pressure);
    
    return message;
}