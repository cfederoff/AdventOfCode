
#include <iostream>


int square_count(int map[141][141], int x, int y, int dim) {
    int square_count = 0;
    int iterations = std::min(dim-x-1,dim-y-1);
    for (int m = 0; m < iterations; m++) {
        for (int k = 0; k < iterations-m; k++) {
            if (map[y][x+k] ==1 && map[y+k][x+iterations-m] == 1 && map[y+iterations-m][x+iterations-k-m] == 1  && map[y+iterations-k-m][x] == 1) {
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
            final_count += square_count(map, j, i, dim);
        }
    }
    std::cout << final_count << std::endl;
    return 0;
}
