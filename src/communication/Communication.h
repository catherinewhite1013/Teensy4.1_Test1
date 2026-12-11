#pragma once

#include "interface/CommInterface.h"

class Communication : public CommInterface{
public:
    bool init() override;

    void send(const String& message) override;
};
