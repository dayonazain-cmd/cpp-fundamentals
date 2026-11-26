// baca-file.cpp - membaca file
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("data.txt");
    if (!file.is_open()) {
        cerr << "File tidak ditemukan!" << endl;
        return 1;
    }

    string baris;
    while (getline(file, baris))
        cout << baris << endl;

    file.close();
    return 0;
}
