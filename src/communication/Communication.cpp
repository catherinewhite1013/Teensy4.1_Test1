#include "Communication.h"

bool Communication::init(){
    Serial.begin(115200);

    return true;
}

void Communication::send(const String& message){
    //FIXME: for test only
    Serial.println(message);
}