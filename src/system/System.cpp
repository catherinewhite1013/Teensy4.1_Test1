#include "System.h"
#include "communication/TelemetryEncoder.h"
#include <Arduino.h>

System::System(SensorManager& sensorManager,
               CommInterface& communication
)
    : sensorManager(sensorManager),
      communication(communication) {}

void System::init(){
    communication.init();

    initialized =  sensorManager.init();
    
}

void System::update(){
    if (!initialized){
        return;
    }

    if(millis()-lastUpdateTime < UPDATE_INTERVAL){
        return;
    }

    lastUpdateTime = millis();

    TelemetryData data;

    data.sequence = sequence++;
    data.upTime = millis();
    
    sensorManager.update();
    sensorManager.collectTelemetary(data);
    //A blank for communication and storage function( Someday, somehow, it'll be here (: )
    String message = encodeTelemetry(data);

    communication.send(message);
    
}