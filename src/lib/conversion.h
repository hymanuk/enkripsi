#pragma once

#include <vector>
#include <string>
#include <clocale>

namespace cov{
    // Conversi Character/String ke Integer
    std::vector<int> covToInt(std::string text) {
        setlocale(LC_ALL, ".1252");
        std::vector<int> result;
        for (int i = 0; i < (text.length() - 1); i++) {
            result.push_back(static_cast<int>(text[i]));
        }
        return result;
    }
    
    // Conversi Integer ke String/Character
    std::string covToStr(std::vector<int> number) {
        setlocale(LC_ALL, ".1252");
        std::string result = "";
        for (int i = 0; i < number.size(); i++) {
            result.push_back(static_cast<char>(number[i]));
        }
        return result;
    }
}
