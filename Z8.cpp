#include <iostream>
#include <string>
#include <vector>
#include "lab05.h"
namespace test{
std::string join(std::vector<std::string> parts, std::string sep) {
    std::string rez;
    for (int i = 0; i < parts.size(); i++) {
        if (i == parts.size()-1) {
            rez += parts[i];
        }else {
            rez +=parts[i] + sep;
        }
    }
    return rez;
}
}
int main() {
    std::vector<std::string> a = {"P","thonchik s","per c", "","l"};
    std::string soed = "y";
    std::cout<<test::join(a,soed);

    return 0;
}