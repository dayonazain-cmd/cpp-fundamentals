// switch-case.cpp - switch-case
#include <iostream>
using namespace std;

int main() {
    int pilihan;
    cout << "Menu:\n1. Kopi\n2. Teh\n3. Jus\nPilih: ";
    cin >> pilihan;

    switch (pilihan) {
        case 1: cout << "Kamu memesan Kopi\n"; break;
        case 2: cout << "Kamu memesan Teh\n";  break;
        case 3: cout << "Kamu memesan Jus\n";  break;
        default: cout << "Pilihan tidak valid\n";
    }
    return 0;
}
