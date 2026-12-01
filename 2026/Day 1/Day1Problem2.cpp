#include <complex>
#include <iostream>
#include <map>
int main() {
    int id_count = 2001;
    int array_count = 1000;
    std::map<int,int> id_s;
    for (int i = 0; i < id_count; i++) {
        int id = 0;
        std::cin >> id;
        if (id_s.find(id) == id_s.end()) {
            id_s[id]=1;
        }
        else {
            id_s[id]++;
        }
    }
    int min = id_count+1;
    int min_id = -1;
    for (int i = 0; i < array_count; i++) {
        if (id_s[i] != 0 && id_s[i] < min) {
            min = id_s[i];
            min_id = i;
        }
    }
    int min_second = id_count+1;
    int min_second_id = 0;
    for (int i = 0; i < array_count; i++) {
        if (id_s[i] != 0 && id_s[i] < min_second && i != min_id) {
            min_second = id_s[i];
            min_second_id = i;
        }
    }
    int min_third = id_count+1;
    int min_third_id = 0;
    for (int i = 0; i < array_count; i++) {
        if (id_s[i] != 0 && id_s[i] < min_third && i != min_id && i != min_second_id) {
            min_third = id_s[i];
            min_third_id = i;
        }
    }
    std::cout << min_id*min_second_id*min_third_id;
    return 0;
}