#pragma once

#include <vector>
#include <string>
#include <random>
#include <clocale>

// Inisialisasi 
std::random_device random;
std::mt19937 gen(random());

namespace rdm
{
    // Fungsi penghasil angka random
    int intRandom(int min, int max) {
        std::uniform_int_distribution<> intRand(min, max);
        return intRand(gen);
    }

    // Fungsi char random berjumlah sesuai panjang text
    std::string charRandom(int len) {
        setlocale(LC_ALL, ".1252");
        int number;
        std::string result = "";
        for (int index = 0; index < len; index++) {
            number = intRandom(0,255);
            result.push_back(static_cast<char>(number));
        }
        return result;
    }
} 

