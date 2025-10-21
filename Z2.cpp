#include <vector>

#include "lab05.h"

std::pair<float,float> minMax(const std::vector<float>& vvod) {
    if (vvod.size() == 0) {
        return std::make_pair(std::numeric_limits<float>::min(),std::numeric_limits<float>::max());
    }
    std::pair<float, float> a(999.0, 0.0);
    for (int i =  0; i < vvod.size(); i++) {

        if (a.first > vvod[i]) {
            a.first = vvod[i];
        }
        if (a.second < vvod[i]) {
            a.second = vvod[i];
        }
    }
    return a;
}