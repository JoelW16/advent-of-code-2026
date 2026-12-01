#include "day_1.hpp"
#include <iostream>
#include <map>
#include <fstream>

int main() {
    std::ifstream inputFile("inputs/day_1.txt");
    if (!inputFile) {
        std::cerr << "Could not open inputs/day_1.txt\n";
        return 1;
    }
    std::vector<int> input = {};
    for( std::string line; std::getline( inputFile, line ); )
    {
        input.push_back(std::stoi(line));
    }
    std::vector<int> part1Result = day_1::nMostCommon(3, input);
    int part1Product = day_1::product(part1Result);
    std::cout << "Part One: Product " << part1Product << '\n';

    std::vector<int> part2Result = day_1::nLeastCommon(3, input);
    int part2Product = day_1::product(part2Result);
    std::cout << "Part Two: Product " << part2Product << '\n';
}
