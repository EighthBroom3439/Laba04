#include <vector>

#include "lab05.h"

float avg(const std::vector<float>& vvod) {
    if (vvod.size() == 0) return 0;
    float tmp = 0;
    for (int i = 0; i < vvod.size(); i++) {
        tmp += vvod[i];
    }
    return tmp / vvod.size();
}
