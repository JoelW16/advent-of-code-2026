#include <gtest/gtest.h>
#include "day_1.hpp"

TEST(nMostCommon, ExampleInput)
{
    // Arrange
    std::vector<int> exampleInput = {57, 57, 55, 57, 76, 78, 57, 45, 43, 78, 43, 76, 43, 78, 57, 45, 57, 76, 43, 43, 76};
    std::vector<int> expected = {57, 43, 76};
    // Act
    std::vector<int> result = day_1::nMostCommon(3, exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}

TEST(nLeastCommon, ExampleInput)
{
    // Arrange
    std::vector<int> exampleInput = {57, 57, 55, 57, 76, 78, 57, 45, 43, 78, 43, 76, 43, 78, 57, 45, 57, 76, 43, 43, 76};
    std::vector<int> expected = {55, 45, 78 };
    // Act
    std::vector<int> result = day_1::nLeastCommon(3, exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}


TEST(product, ExampleInput)
{
    // Arrange
    std::vector<int> exampleInput = {57, 43, 76};
    int expected = 186276;
    // Act
    int result = day_1::product(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}