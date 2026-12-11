#include <Arduino.h>
#include "sensor/SensorManager.h"
#include "communication/Communication.h"
#include "sensor/SensorBMP180.h"
#include "system/System.h"

SensorBMP180 bmp180;

SensorManager sensorManager;
Communication communication;

//communication

//storage

System mainSystem(sensorManager, communication);

void setup() {
    
  sensorManager.addSensor(bmp180);

  mainSystem.init();
}

void loop() {
    
  mainSystem.update();
}

