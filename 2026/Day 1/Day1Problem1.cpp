#include <complex>
#include <iostream>
#include <map>

int main() {
    int id_count = 2001;
    int max_count = 0;
    int max_id = 0;
    int max_second_count = 0;
    int max_second_id = 0;
    int max_third_count = 0;
    int max_third_id = 0;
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
        int count = id_s[id];
        if (count> max_count) {
            if (id == max_id) {
                max_count = count;
            }
            else {
                max_third_id = max_second_id;
                max_third_count = max_second_count;
                max_second_id = max_id;
                max_second_count = max_count;
                max_id = id;
                max_count = count;
            }

        }
        else if (max_id != id && count > max_second_count ) {
            if (id == max_second_id) {
                max_second_count = count;
            }
            else {
                max_third_id = max_second_id;
                max_third_count = max_second_count;
                max_second_id = id;
                max_second_count = count;
            }
        }
        else if (max_id != id && max_second_id != id && count > max_third_count) {
            max_third_id = id;
            max_third_count = count;
        }
    }
    std::cout << max_id*max_second_id*max_third_id << std::endl;
    return 0;
}
