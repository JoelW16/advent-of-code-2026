#include "day_3.hpp"
#include <iostream>
#include <fstream>

int main() {
    std::ifstream inputFile("inputs/day_3.txt");
    if (!inputFile) {
        std::cerr << "Could not open inputs/day_3.txt\n";
        return 1;
    }
    vector<vector<char>> input;
    string line;
    while (getline(inputFile, line)) {
        vector<char> row;
        for (char c : line) {
            row.push_back(c);
        }
        input.push_back(row);
    }
    
    int result = day_3::countSquares(input);
    printf("%d\n", result);
}

