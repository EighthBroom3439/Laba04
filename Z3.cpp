#include <vector>


#include "lab05.h"

int argmax(const std::vector<float>& vvod) {
    if (vvod.size()==0) {
        return -1;
    }
    int ind;
    float tmp = -1000.0;
    for (int i = 0; i < vvod.size();i++) {
        if (tmp < vvod[i]) {
            tmp = vvod[i];
            ind = i;
        }
    }
    return ind;
}
