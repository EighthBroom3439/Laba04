#include <vector>
#include <iostream>

#include "lab05.h"

bool remove_first_negative_element(std::vector<float>& vec,int& removed_element) {
    if (vec.size() == 0) {
        removed_element = 0;
        return false;
    }
    bool fl = false;
    for (int i = 0; i < vec.size();i++) {
        if (vec[i] < 0 and fl == false) {
            vec.erase(vec.begin()+i);
            removed_element = vec[i];
            return true;

        }
    }
    if (fl == false) {
        removed_element = 0;
        return false;
    }
}

