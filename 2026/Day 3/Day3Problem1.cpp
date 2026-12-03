
#include <iostream>

int square_count(int map[141][141], int x, int y, int dim) {
    int square_count = 0;
    for (int i = 1; i < dim; i++) {
        if (x+i< dim && y+i < dim) {
            if (map[y+i][x] == 1 && map[y][x+i] == 1 && map[y+i][x+i] == 1) {
                square_count++;
            }
        }

    }
    return square_count;
}

int main() {
    int map[141][141] = {0};
    int dim = 141;
    for (int i = 0; i < dim; i++) {
        std::string input;
        std::cin >> input;
        for (int j = 0; j < dim; j++) {
            if (input.at(j) == '#') {
                map[i][j] = 1;
            }
        }
    }
    int final_count = 0;
    for (int i = 0; i < dim; i++) {
        for (int j = 0; j < dim; j++) {
            if (map[i][j] == 1) {
                final_count += square_count(map, j, i, dim);
            }
        }
    }
    std::cout << final_count << std::endl;
    return 0;
}
