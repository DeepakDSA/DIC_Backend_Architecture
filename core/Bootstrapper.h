#ifndef BOOTSTRAPPER_H
#define BOOTSTRAPPER_H

#include "DIContainer.h"
#include "../interfaces/ICamera.h"
#include "../hardware/MockCamera.h"

class Bootstrapper {
public:
    static DIContainer build() {
        DIContainer container;

        // Register Camera implementation
        container.registerInstance<ICamera>(
            std::make_shared<MockCamera>()
            );

        return container;
    }
};

#endif // BOOTSTRAPPER_H
