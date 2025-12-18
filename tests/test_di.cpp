#include <gtest/gtest.h>

#include "core/Bootstrapper.h"
#include "interfaces/ICamera.h"

// Test: DI container injects a valid camera
TEST(DIContainerTest, CameraInjectionWorks) {
    DIContainer container = Bootstrapper::build();

    auto camera = container.resolve<ICamera>();

    ASSERT_NE(camera, nullptr);
    EXPECT_TRUE(camera->open());
}

// Test: Capture does not crash
TEST(MockCameraTest, CaptureWorks) {
    DIContainer container = Bootstrapper::build();
    auto camera = container.resolve<ICamera>();

    EXPECT_NO_THROW(camera->capture());
}
