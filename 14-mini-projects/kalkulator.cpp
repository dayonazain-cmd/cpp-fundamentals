// kalkulator.cpp - kalkulator sederhana
#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Kalkulator Sederhana" << endl;
    cout << "Format: angka operator angka (contoh: 5 + 3)" << endl;
    cout << "Operator: + - * /" << endl << endl;

    cout << "Masukkan: ";
    cin >> a >> op >> b;

    switch (op) {
        case '+': cout << "= " << a + b << endl; break;
        case '-': cout << "= " << a - b << endl; break;
        case '*': cout << "= " << a * b << endl; break;
        case '/':
            if (b == 0) cerr << "Error: pembagian nol" << endl;
            else cout << "= " << a / b << endl;
            break;
        default: cerr << "Operator tidak dikenal" << endl;
    }
    return 0;
}
