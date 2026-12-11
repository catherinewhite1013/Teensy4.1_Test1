#pragma once

#include <Arduino.h>

class CommInterface{
public:

    virtual ~CommInterface() = default;

    virtual bool init() = 0;
    virtual void send(const String& message) = 0;

};
