#include <iostream>
#include <string>
#include "lab05.h"
std::string replace(const std::string& str, const std::string& old, const std::string& new_string) {
    std::string temp = str;
    while (true) {
        if (temp.find(old) == str.npos) break;
        int pos = temp.find(old);
        temp.erase(pos, old.length());
        temp.insert(pos,new_string);

    }
    return temp;

}

int main() {
    std::string str, old, new_string;
    std::cout<<"Введите текст: ";std::getline(std::cin,str);
    std::cout<<"Введите старую строку: ";  std::getline(std::cin,old);
    std::cout<<"Введите новую строку: ";  std::getline(std::cin,new_string);

    std::cout<<replace(str,old,new_string);
    return 0;
}