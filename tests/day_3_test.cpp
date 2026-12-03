#include <gtest/gtest.h>
#include "day_3.hpp"

TEST(Day3Test, Part1ExampleInput1)
{
    // Arrange
    vector<vector<char>> example = {
        { '#', '.', '.', '.', '#' },
        { '.', '.', '.', '.', '.' },
        { '.', '.', '.', '.', '.' },
        { '.', '.', '.', '.', '.' },
        { '#', '.', '.', '.', '#' },
    };
    int expected = 1;
    
    // Act
    int result = day_3::countSquares(example);

    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day3Test, Part1ExampleInput2)
{
    // Arrange
    vector<vector<char>> example = {
        { '.', '#', '.', '.', '#' },
        { '.', '.', '.', '.', '.' },
        { '.', '.', '.', '.', '.' },
        { '.', '#', '.', '.', '#' },
    };
    int expected = 1;
    
    // Act
    int result = day_3::countSquares(example);

    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day3Test, Part1ExampleInput3)
{
    // Arrange
    vector<vector<char>> example = {
        { '#', '.', '#', '#', '#' },
        { '.', '#', '#', '.', '#' },
        { '#', '#', '.', '#', '#' },
        { '.', '#', '.', '#', '.' },
        { '.', '#', '#', '.', '#' },
    };
    int expected = 1;
    
    // Act
    int result = day_3::countSquares(example);

    // Assert
    EXPECT_EQ(result, expected);
}


TEST(Day3Test, Part1ExampleInput4)
{
    // Arrange
    vector<vector<char>> example = {
        { '#', '.', '.', '#' },
        { '.', '#', '#', '.' },
        { '.', '#', '#', '#' },
        { '#', '.', '.', '#' },
    };
    int expected = 2;
    
    // Act
    int result = day_3::countSquares(example);

    // Assert
    EXPECT_EQ(result, expected);
}

TEST(Day3Test, Part1ExampleInput5)
{
    // Arrange
    vector<vector<char>> example = {
        { '#', '#', '#', '#', '#' },
        { '#', '#', '#', '#', '#' },
        { '#', '#', '#', '#', '#' },
        { '#', '#', '#', '#', '#' },
        { '#', '#', '#', '#', '#' },
    };
    int expected = 30;
    
    // Act
    int result = day_3::countSquares(example);

    // Assert
    EXPECT_EQ(result, expected);
}




