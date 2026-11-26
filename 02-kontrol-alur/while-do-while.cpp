// while-do-while.cpp - while & do-while
#include <iostream>
using namespace std;

int main() {
    int i = 1;
    cout << "While: ";
    while (i <= 5) { cout << i << " "; i++; }
    cout << "\n";

    int n;
    do {
        cout << "Masukkan angka > 0: ";
        cin >> n;
    } while (n <= 0);

    cout << "Kamu memasukkan: " << n << endl;
    return 0;
}
