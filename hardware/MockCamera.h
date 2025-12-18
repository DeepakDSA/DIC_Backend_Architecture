#ifndef MOCKCAMERA_H
#define MOCKCAMERA_H

#include "../interfaces/ICamera.h"
#include <iostream>

class MockCamera : public ICamera {
public:
    bool open() override {
        std::cout << "[MockCamera] Camera opened successfully." << std::endl;
        return true;
    }

    void capture() override {
        std::cout << "[MockCamera] Capturing mock frame." << std::endl;
    }
};

#endif // MOCKCAMERA_H
