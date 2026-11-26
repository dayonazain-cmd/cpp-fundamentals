// reference.cpp - reference (alias variabel)
#include <iostream>
using namespace std;

int main() {
    int asli = 10;
    int &ref = asli;

    ref = 99;
    cout << "asli = " << asli << endl;

    int lain = 5;
    ref = lain;
    cout << "asli = " << asli << endl;
    return 0;
}
