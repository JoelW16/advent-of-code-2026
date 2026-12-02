#include <gtest/gtest.h>
#include "day_2.hpp"

TEST(Day2Test, Part1ExampleInput1)
{
    // Arrange
    std::string exampleInput = "roygbv";
    int expected = 11;
    // Act
    int result = day_2::getDistance(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day2Test, Part1ExampleInput2)
{
    // Arrange
    std::string exampleInput = "vbgyor";
    int expected = 30;
    // Act
    int result = day_2::getDistance(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day2Test, Part1ExampleInput3)
{
    // Arrange
    std::string exampleInput = "vvvvvv";
    int expected = 35;
    // Act
    int result = day_2::getDistance(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day2Test, Part2ExampleInput1)
{
    // Arrange
    std::string exampleInput = "rybryb";
    int expected = 32;
    // Act
    int result = day_2::getLongestDistance(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day2Test, Part2ExampleInput2)
{
    // Arrange
    std::string exampleInput = "vrvbvg";
    int expected = 33;
    // Act
    int result = day_2::getLongestDistance(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day2Test, Part2ExampleInput3)
{
    // Arrange
    std::string exampleInput = "groovyyoyo";
    int expected = 55;
    // Act
    int result = day_2::getLongestDistance(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}


TEST(Day2Test, Part2ExampleInput4)
{
    // Arrange
    std::string exampleInput = "roygbvroygbvroygbv";
    int expected = 103;
    // Act
    int result = day_2::getLongestDistance(exampleInput);
    // Assert
    EXPECT_EQ(result, expected);
}

