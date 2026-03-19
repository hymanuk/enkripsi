#include <iostream>
#include <vector>
#include <string>

#include ".\lib\key.h"
#include ".\lib\conversion.h"
#include ".\lib\encryption.h"

using namespace std;


int main(int argc, char const *argv[]) {
    setlocale(LC_ALL, ".1252");
   
    string text;

    cout << "Masukkan pesan yang akan dienkripsi : ";
    getline(cin, text);
    cout << "Pesan yang kamu akan enkripsikan adalah : " << text << endl;

    string textKey = rdm::charRandom(text.length());
    string enText = encryption::encryption(text, textKey, rdm::intRandom(0,255));

    cout << "Pesan yang telah terenkripsi adalah \t: " << enText;
    
    return 0;
}
