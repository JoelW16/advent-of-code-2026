#include "day_2.hpp"
#include <iostream>
#include <map>
#include <fstream>
#include <sstream>

int main() {
    std::ifstream inputFile("inputs/day_2.txt");
    if (!inputFile) {
        std::cerr << "Could not open inputs/day_2.txt\n";
        return 1;
    }
    std::stringstream buffer;
	buffer << inputFile.rdbuf();
    std::string input = buffer.str();
	
    int resultPart1 = day_2::getDistance(input);
    std::cout << "Part 1: " << resultPart1 << "\n";

    int resultPart2 = day_2::getLongestDistance(input);
    std::cout << "Part 2: " << resultPart2 << "\n";
}

