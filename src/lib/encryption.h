#pragma once

#include <vector>
#include <string>
#include <clocale>

#include "conversion.h"

namespace encryption {
    std::string encryption(std::string text, std::string textKey, int keyNum) {
        setlocale(LC_ALL, ".1252");
        
        //Variabel
        std::vector<int> resultInt = {};
        std::string resultStr;
        std::string result = "";

        // Konversi dari string ke integer
        std::vector<int> textInt = cov::covToInt(text);
        std::vector<int> textKeyInt = cov::covToInt(textKey);

        // Enkripsi
        for (int i = 0; i < textInt.size(); i++) {
            resultInt.push_back((textInt[i] + keyNum) % (textKeyInt[i] + keyNum));
        }

        // Konversi dari integer ke string
        resultStr = cov::covToStr(resultInt);

        // Penyusunan
        result.append((resultStr + textKey + "key:" +std::to_string(keyNum)));
        return result;
    }
}