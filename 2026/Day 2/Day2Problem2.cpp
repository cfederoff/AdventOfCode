#include <complex>
#include <iostream>
#include <map>

int main() {
    std::string input;
    std::cin >> input;
    int currentNumber = 0;
    int finalCount = 0;
    std::vector<int> fixedInput;
    std::map<int,int> letterCounts;
    letterCounts[0] = 0;
    letterCounts[1] = 0;
    letterCounts[2] = 0;
    letterCounts[3] = 0;
    letterCounts[4] = 0;
    letterCounts[5] = 0;

    for (int i = 0; i < input.length(); i++) {
        if (input.at(i) == 'r') {
            letterCounts[0]++;
        } else if (input.at(i) == 'o') {
            letterCounts[1]++;
        } else if (input.at(i) == 'y') {
            letterCounts[2]++;
        } else if (input.at(i) == 'g') {
            letterCounts[3]++;
        } else if (input.at(i) == 'b') {
            letterCounts[4]++;
        } else {
            letterCounts[5]++;
        }
    }
    for (int i = 0; i < input.size(); i++) {
        int search = currentNumber;
        if (letterCounts[currentNumber] != 0) {
            finalCount+= 6;
            letterCounts[currentNumber]--;
        }
        else {
            while (letterCounts[search] == 0) {
                search--;
                if (search == -1) {
                    search = 5;
                }
            }
            letterCounts[search]--;
            if (currentNumber < search) {
                finalCount += search - currentNumber;
            }
            else {
                finalCount += 6-currentNumber+search;
            }
            currentNumber = search;
        }
    }
    std::cout << finalCount << std::endl;
    return 0;
}
