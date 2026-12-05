//
// Created by sdrucito on 04/12/26.
//

#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

static std::string trainLoop = "roygbv";

static int calculateSteps(std::string inputText) {
    int counter = 0;
    int currentPos = 0;
    for (char c : inputText) {
        for (int i = 1; i <= trainLoop.length(); i++) {
            if (c == trainLoop[(currentPos + i) % trainLoop.length()]) {
                counter += i;
                currentPos = (currentPos + i) % trainLoop.length();
                break;
            }
        }
    }
    return counter;
}

int main() {
    std::string path = "../Day2/input2.txt";
    std::ifstream inputStream (path);
    if (!inputStream) {
        std::cerr << "Can't open file " << path << std::endl;
        return 1;
    }

    //★·.·´¯·.·★ 🎄 ★·.·´¯·.·★

    std::string text;
    getline(inputStream, text);
    printf("Read %ld lines\n", text.length());

    //★·.·´¯·.·★ 🎄 ★·.·´¯·.·★

    int counter = calculateSteps(text);
    printf("Total steps: %d\n", counter);

    //★·.·´¯·.·★ 🎄 ★·.·´¯·.·★

    //rvbgyo
    int letterCounter[trainLoop.length()];
    for (int i = 0; i < trainLoop.length(); i++) {
        letterCounter[i] = std::count(text.begin(), text.end(), trainLoop[i]);
    }
    printf("Letter count: %d\n", letterCounter[0]);

    std::string longPath=std::string(letterCounter[0],'r')+std::string(letterCounter[5],'v')+std::string(letterCounter[4],'b')+std::string(letterCounter[3],'g')+std::string(letterCounter[2],'y')+std::string(letterCounter[1],'o');

    printf("Total steps long path: %d\n", calculateSteps(longPath));


}
