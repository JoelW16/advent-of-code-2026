#include "day_2.hpp"
#include <map>

namespace day_2 {
    const std::map<char, int> WAYPOINT_INDEX = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };
    const string WAYPOINTS = "oygbvr";

    int getDistance(const string& input) {
        int distance = 0;
        char currentWaypoint = 'r'; 
        for(int i = 0; i < input.length(); i++) {
            int currentIndex = WAYPOINT_INDEX.at(currentWaypoint);
            int nextIndex = WAYPOINT_INDEX.at(input[i]);
            int diff = nextIndex - currentIndex;
            if(diff <= 0) {
                diff = diff + WAYPOINT_INDEX.size();
            }
            distance = distance + diff;
            currentWaypoint = input[i];
        }
        return distance;
    }

    int getLongestDistance(const string& input) {

        std::map<char, int> waypointCount = {};
        for(int i = 0; i < input.length(); i++) {
            waypointCount[input[i]]++;
        }
        string newPath = "";
        for(int i = WAYPOINTS.length() - 1; i >= 0; i--){
            if(waypointCount.find(WAYPOINTS[i]) != waypointCount.end()) {
                newPath += string(waypointCount.at(WAYPOINTS[i]), WAYPOINTS[i]);
            }
        }    
        return getDistance(newPath);
    }
}