#include <iostream>

#include "core/Bootstrapper.h"
#include "interfaces/ICamera.h"

int main() {
    std::cout << "Starting backend with DI container..." << std::endl;

    // Build and configure DI container
    DIContainer container = Bootstrapper::build();

    // Resolve camera via interface
    auto camera = container.resolve<ICamera>();

    if (camera->open()) {
        camera->capture();
    }

    std::cout << "Backend execution finished." << std::endl;
    return 0;
}
