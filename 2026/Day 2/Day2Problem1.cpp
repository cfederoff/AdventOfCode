#include <complex>
#include <iostream>
#include <map>

int main() {
    std::string input;
    std::cin >> input;
    int currentNumber = 0;
    int finalCount = 0;
    for (int i = 0; i < input.length(); i++) {
        int number = 0;
        if (input.at(i) == 'r') {
            number = 0;
        } else if (input.at(i) == 'o') {
            number = 1;
        } else if (input.at(i) == 'y') {
            number = 2;
        } else if (input.at(i) == 'g') {
            number = 3;
        } else if (input.at(i) == 'b') {
            number = 4;
        } else {
            number = 5;
        }
        if (currentNumber == number) {
            finalCount += 6;
        } else {
            if (currentNumber < number) {
                finalCount += number - currentNumber;
            }
            else {
                finalCount += 6-currentNumber+number;
            }
            currentNumber = number;
        }
    }
    std::cout << finalCount << std::endl;
    return 0;
}
