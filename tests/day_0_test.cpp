#include <gtest/gtest.h>
#include "day_0.hpp"

TEST(Day0Test, Example) {
    // Arrange
    // Act
    std::string result = day_0::day_0();
    // Assert
    EXPECT_EQ(result, "example");
}
