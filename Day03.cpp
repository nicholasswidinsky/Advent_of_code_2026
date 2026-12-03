#include <iostream>
#include <algorithm>
#include <fstream>
#include <vector>
#include <iterator>
#include <ranges>
#include <string>
#include <array>

// Day 3 of Advent of code.

int main()
{
    std::string filepath = "/home/nick/PhD/Advent_of_code/2026/Day03_Input.txt";
    std::ifstream is {filepath}; // opens file

    std::vector<std::string> Grid;
    // if stream is ok = file is readable
    if (is.good()){
        std::string line;
        while(is >> line){
            Grid.push_back(line);
            // std::cout << x << "\n";
        }
    }

    // Print out the input to make sure it is working properly. 
    for (int i = 0; i < Grid.size();i++) {
        std::cout << Grid[i] << "\n";
    }

    // std::vector<std::string> Grid = {"#.#.#",".....","#.#.#",".....","#.#.#"};

    // int treePosition[Grid.size()][Grid[0].size()] = {};
    std::vector<std::vector<int>> treePosition(Grid.size(), std::vector<int>(Grid[0].size(), 0));
    
    for (int i = 0; i < Grid.size();i++) {
        for (int j = 0; j < Grid[i].length();j++) {
            if (Grid[i][j] == '#') {
                treePosition[i][j]++;
            } 
        }
    }

    std::vector<std::vector<int>> posInd(Grid.size());

    for (int i = 0; i < treePosition.size();i++) {
        for (int j = 0; j < treePosition[i].size();j++) {
            if (treePosition[i][j] == 1) {
                posInd[i].push_back(j);
            }
        }
    }
    
    int squareCount = 0;
    int distance;
    int treePos1;
    int treePos2;

    // Print out the grid of positions. 
    for (int i = 0; i < posInd.size() ;i++) {
        if (posInd[i].size() > 1) {
            for (int j = 0; j < posInd[i].size() - 1;j++) {
                for (int k = j+1; k < posInd[i].size(); k++) {
                    distance = posInd[i][k] - posInd[i][j];
                    std::cout << distance << "\n";
                    treePos1 = posInd[i][j];
                    treePos2 = posInd[i][k];
                    if (i + distance < posInd.size()) {
                        bool containsTrees = (std::find(posInd[i + distance].begin(), posInd[i + distance].end(), treePos1) != posInd[i+distance].end()) &&
                                             (std::find(posInd[i + distance].begin(), posInd[i + distance].end(), treePos2) != posInd[i+distance].end());
                        if (containsTrees) {
                            squareCount++;
                        }
                    }
                }
            // std::cout << posInd[i][j] << " ";
            
            }
            // std::cout << "\n";
        }
        
    }

    std::cout << "Number of Squares: " << squareCount << "\n";

    // Print out the grid of positions. 
    // for (int i = 0; i < treePosition.size();i++) {
    //     for (int j = 0; j < treePosition[i].size();j++) {
    //         std::cout << treePosition[i][j];
    //     }
    //     std::cout << "\n";
    // }
    

}