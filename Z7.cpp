#include <iostream>
#include <string>
#include <vector>
#include "lab05.h"

std::vector<std::string> split(const std::string& str, char sep) {
    std::vector<std::string> res;
    std::string line = "";
    for (int i = 0; i < str.length(); i++ ) {
        if (str[i] == sep) {
            res.push_back(line);
            line = "";
            continue;
        }
        line+= str[i];
        if (i == str.length() - 1) res.push_back(line);
    }
    return res;
}


int main(){
    std::string txt;
    char sep;
    std::cout<<"Введите текст: "; std::getline(std::cin,txt);
    std::cout<<"Введите разделитель: "; std::cin.get(sep);
    std::vector<std::string> raz = split(txt,sep);
    for (int i = 0; i < raz.size(); i++) {
        std::cout<<raz[i]<<std::endl;
    }
}