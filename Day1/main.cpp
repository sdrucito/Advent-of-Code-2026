//
// Created by sdrucito on 03/12/26.
//

#include <fstream>
#include <iostream>
#include <map>
#include <vector>

int main() {
    std::string path = "../Day1/input1.txt";
    std::ifstream inputStream (path);
    if (!inputStream) {
        std::cerr << "Can't open file " << path << std::endl;
        return 1;
    }

    //★·.·´¯·.·★ 🎄 ★·.·´¯·.·★

    std::vector<std::string> text; //not necessary
    std::map<std::string,int> counter;

    std::string buffer;
    while (getline(inputStream, buffer)) {
        text.push_back(buffer);
        if (counter.contains(buffer)) {
            counter[buffer]=counter[buffer]+1;
        }else {
            counter.insert({buffer,1});
        }
    }
    printf("Read %ld lines\n", text.size());

    //★·.·´¯·.·★ 🎄 ★·.·´¯·.·★

    std::string max1;
    std::string max2;
    std::string max3;
    int count1 = 0;
    int count2 = 0;
    int count3 = 0;

    for (auto entry : counter) {
        if (entry.second > count1) {
            max3 = max2;
            count3 = count2;

            max2 = max1;
            count2 = count1;

            max1 = entry.first;
            count1 = entry.second;
        }
        else if (entry.second > count2) {
            max3 = max2;
            count3 = count2;

            max2 = entry.first;
            count2 = entry.second;
        }
        else if (entry.second > count3) {
            max3 = entry.first;
            count3 = entry.second;
        }
    }

    std::cout<<("The maximum numbers are: "+max1+", "+max2+", "+max3+");\n");
    std::cout<<("Result of advent of code - part1: "+std::to_string(stoi(max1)*stoi(max2)*stoi(max3))+"\n");

    //★·.·´¯·.·★ 🎄 ★·.·´¯·.·★

    std::string min1;
    std::string min2;
    std::string min3;
    count1=count2=count3=10;

    for (auto entry : counter) {
        if (entry.second < count1) {
            min3 = min2;
            count3 = count2;

            min2 = min1;
            count2 = count1;

            min1 = entry.first;
            count1 = entry.second;
        }
        else if (entry.second < count2) {
            min3 = min2;
            count3 = count2;

            min2 = entry.first;
            count2 = entry.second;
        }
        else if (entry.second < count3) {
            min3 = entry.first;
            count3 = entry.second;
        }
    }

    std::cout<<("The minimum numbers are: "+min1+", "+min2+", "+min3+");\n");
    std::cout<<("Result of advent of code - part2: "+std::to_string(stoi(min1)*stoi(min2)*stoi(min3)));

    return 0;
}
