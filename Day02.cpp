#include <iostream>
#include <algorithm>
#include <fstream>
#include <vector>
#include <iterator>
#include <ranges>
#include <string>
#include <fstream>
#include <sstream>
#include <map>

// code for day 2 of advent of code

int main()
{
    std::string filepath = "/home/nick/PhD/Advent_of_code/2026/Day02_input.txt";
    std::ifstream file; // opens file


    std::string program;

    std::map<char, int> positionMap = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5},
    };
    std::vector positionCounts (6,0);

    std::string colourSequence = "ROYGBV";

    file.open(filepath);
    while(std::getline(file,program)) {
        std::cout << "Program: " << program << "\n";
        int currentPos = 0;
        int totalDistance = 0;
        int newPos;
        int distance;
        int maxDistance;
        for (int i = 0;i < program.length();i++) {
            newPos = positionMap[program[i]];
            positionCounts[newPos]++;
            if (newPos <= currentPos) {
                distance = (newPos - currentPos) + 6;
            } 
            else {
                distance = newPos - currentPos;
            }
            currentPos = newPos;
            totalDistance = totalDistance + distance;
        }
        for (int i = 0;i<positionCounts.size();i++) {
            if (i == 0) {
                maxDistance = maxDistance + 6*positionCounts[i];
            }
            else {
                maxDistance = maxDistance + 6*(positionCounts[i] - 1);
            }
        }
        std::cout << "Total Distance: " << totalDistance << "\n";
        std::cout << "Max Distance: " << maxDistance + 25 << "\n";
    }

    


    // int currentPos = 0;
    // int totalDistance = 0;
    // int newPos;
    // int distance;
    // program = "obbvb";
    // for (int i = 0;i < program.length();i++) {
    //         newPos = positionMap[program[i]];

    //         if (newPos <= currentPos) {
    //             distance = (newPos - currentPos) + 6;
    //         } 
    //         else {
    //             distance = newPos - currentPos;
    //         }
    //         std::cout << "Current Position: " << currentPos << " New Position: " << newPos << "\n";
    //         std::cout << "Position: " << program[i] << " PosMap: " << positionMap[program[i]] << " Distance: " << distance << "\n";
    //         currentPos = newPos;
    //         totalDistance = totalDistance + distance;
    //     }
    //     std::cout << "Total Distance: " << totalDistance << "\n";

    return 0;
}