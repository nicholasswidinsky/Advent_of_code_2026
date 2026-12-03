#include <iostream>
#include <algorithm>
#include <fstream>
#include <vector>
#include <iterator>
#include <ranges>
#include <string>

// code for day 1 of advent of code

int main()
{
    std::string filepath = "/home/nick/PhD/Advent_of_code/2026/Day01_Input.txt";
    std::ifstream is {filepath}; // opens file

    std::vector<int> IDs;
    // if stream is ok = file is readable
    if (is.good()){
        int x;
        while(is >> x){
            IDs.push_back(x);
            // std::cout << x << "\n";
        }
    }

    std::sort(IDs.begin(), IDs.end()); // Sort the array in ascending order. 
    std::vector<int>::iterator it;
    std::vector<int> uniqueVals = IDs; // Copy the IDs vector to a new vector

    it = std::unique(uniqueVals.begin(),uniqueVals.end()); // I actually have no idea what this does. I assume it is an array that corresponds to unique values. 

    // uniqueVals = IDs.resize(std::distance(IDs.begin(),it));
    uniqueVals.resize(std::distance(uniqueVals.begin(),it)); // Create the array of unique values. 
    
    std::vector<int> uniqueCounts (uniqueVals.size(),0);
    std::cout << "Vector Contents:\n";
    for (int i = 0; i < 10; i++) {
        std::cout << "IDs:" << IDs[i] << "\t";
        std::cout << "UniqueVals: " << uniqueVals[i] << "\t";
        std::cout << "Counts:" << uniqueCounts[i] << "\n";
    }


    for (int i = 0; i < IDs.size(); i++) {
        int ind = std::distance(std::begin(uniqueVals), std::find(std::begin(uniqueVals),std::end(uniqueVals), IDs[i]));
        uniqueCounts[ind]++;
    }


    std::cout << "Counted items:\n"; 
    for (int i = 0; i < 10; i++) {
        std::cout << "IDs:" << IDs[i] << "\t";
        std::cout << "UniqueVals: " << uniqueVals[i] << "\t";
        std::cout << "Counts:" << uniqueCounts[i] << "\n";
    }

    std::ranges::sort(std::views::zip(uniqueCounts,uniqueVals), {},[](const auto  pair) {
        return std::get<0>(pair);
    });


    std::cout << "Sorted Lists:\n"; 
    for (int i = 0; i < 10; i++) {
        // std::cout << "IDs:" << IDs[i] << "\t";
        std::cout << "UniqueVals: " << uniqueVals[i] << "\t";
        std::cout << "Counts:" << uniqueCounts[i] << "\n";
    }

    int finalVal = uniqueVals[0] * uniqueVals[1] * uniqueVals[2];

    std::cout << "product of three most common: " << finalVal << "\n";
}