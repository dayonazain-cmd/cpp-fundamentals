// std-string.cpp - std::string (modern, lebih aman)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string a = "Halo";
    string b = "Dunia";

    string gabung = a + " " + b;
    cout << gabung << endl;
    cout << "Panjang  : " << gabung.length() << endl;
    cout << "Char ke-0: " << gabung[0] << endl;
    cout << "Substring: " << gabung.substr(0, 4) << endl;

    if (gabung.find("Dunia") != string::npos)
        cout << "'Dunia' ditemukan" << endl;
    return 0;
}
