#include <vector>

#include "lab05.h"

void sort(std::vector<float>& vvod) {
    for (;;) {
        bool fl = true;
        for (int i = 0; i < vvod.size()-1;i++) {
            if (vvod[i] < vvod[i+1]) {
                fl = false;
                float temp = vvod[i];
                vvod[i] = vvod[i+1];
                vvod[i+1] = temp;
            }
        }
        if (fl == true) break;
    }
}
