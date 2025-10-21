//
// Created by internet on 14.10.2025.
//

#ifndef INC_3_LAB05_H
#define INC_3_LAB05_H
float avg(const std::vector<float>&);

std::pair<float,float> minMax(const std::vector<float>&);

int argmax(const std::vector<float>&);

void sort(std::vector<float>&);

bool remove_first_negative_element(const std::vector<int>& vec, int& removed_element );

std::string replace(const std::string& str, const std::string& old,const std::string& new_string);

std::vector<std::string> split(const std::string& str, char sep);

std::string join(const std::vector<std::string>&, const std::string& sep);
#endif //INC_3_LAB05_H