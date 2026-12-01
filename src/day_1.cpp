#include "day_1.hpp"
#include <map>

namespace day_1 {
    std::vector<std::pair<int, int>> sortByValue(const std::map<int, int>& counts) {
        std::vector<std::pair<int, int>> sorted(counts.begin(), counts.end());
        std::sort(sorted.begin(), sorted.end(), [](const auto& a, const auto& b) {
            return a.second > b.second; // Highest count first
        });
        return sorted;
    }

    std::vector<std::pair<int, int>> getCountsSorted(std::vector<int> input) {
        std::map<int, int> intCount = {};
        for (int i = 0; i < input.size(); ++i) {
            if(intCount.count(input[i])){
                intCount[input[i]]++;
            }else{
                intCount.insert({input[i], 1});

            }
        }
        return sortByValue(intCount);
    }

    std::vector<int> nMostCommon(int n, std::vector<int> input) {
        std::vector<std::pair<int, int>> sortedCounts = getCountsSorted(input);
        std::vector<int> result;
        for (int i = 0; i < n && i < sortedCounts.size(); ++i) {
            result.push_back(sortedCounts[i].first);
        }
        return result;
    }

    std::vector<int> nLeastCommon(int n, std::vector<int> input) {
        std::vector<std::pair<int, int>> sortedCounts = getCountsSorted(input);
        std::vector<int> result;
        for (int i = sortedCounts.size()-1; i >= 0 && n > 0; --i) {
            result.push_back(sortedCounts[i].first);
            --n;
        }
        return result;
    }
    
    int product(std::vector<int> input) {
        int result = 1;
        for (int i = 0; i < input.size(); ++i) {
            result *= input[i];
        }
        return result;
    }
}