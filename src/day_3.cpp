#include "day_3.hpp"
#include <set>

namespace day_3 {
    int countSquares(const vector<vector<char>>& input) {
        int count = 0;
        set<pair<int,int>> trees;
        for (int y = 0; y < input.size(); y++){
            for(int x = 0; x < input[y].size(); x++) {
                if(input[y][x] == '#') {
                    trees.insert({x, y});
                }
            }
        }

        for (auto& [x1, y1] : trees) {
            for (auto& [x2, y2] : trees) {
                if (x1 >= x2 || y1 >= y2) continue;
                
                int d = x2 - x1;
                if (y2 - y1 != d) continue;

                if (trees.count({x2, y1}) && trees.count({x1, y2})) {
                    count++;
                }
            }
        }
        return count;
    }
}
