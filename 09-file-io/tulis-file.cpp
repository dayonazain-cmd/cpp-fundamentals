// tulis-file.cpp - menulis ke file
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("data.txt");

    if (!file.is_open()) {
        cerr << "Gagal membuka file!" << endl;
        return 1;
    }

    file << "Baris pertama" << endl;
    file << "Baris kedua" << endl;
    file << 42 << " " << 3.14 << endl;

    file.close();
    cout << "File berhasil ditulis." << endl;
    return 0;
}
