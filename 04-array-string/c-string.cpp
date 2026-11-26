// c-string.cpp - C-style string (char[])
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char nama[20] = "Budi";
    cout << "Nama   : " << nama << endl;
    cout << "Panjang: " << strlen(nama) << endl;

    char lain[20];
    strcpy(lain, nama);
    cout << "Lain   : " << lain << endl;

    if (strcmp(nama, lain) == 0) cout << "Sama!" << endl;
    return 0;
}
