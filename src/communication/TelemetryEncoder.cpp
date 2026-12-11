#include "TelemetryEncoder.h"

String encodeTelemetry(const TelemetryData& data){
    
    String message = "";

    message += String(data.bmp180Valid);
    message += " ,";
    message += String(data.bmp180ErrorCode);
    message += " ,";
    message += String(data.bmp180Temperature);
    message += " ,";
    message += String(data.bmp180Pressure);
    
    return message;
}