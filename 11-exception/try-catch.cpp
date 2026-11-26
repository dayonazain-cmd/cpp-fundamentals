// try-catch.cpp - try-catch-throw
#include <iostream>
#include <stdexcept>
using namespace std;

double bagi(double a, double b) {
    if (b == 0) throw runtime_error("Pembagian dengan nol!");
    return a / b;
}

int main() {
    try {
        cout << "10 / 2 = " << bagi(10, 2) << endl;
        cout << "10 / 0 = " << bagi(10, 0) << endl;
    } catch (const exception &e) {
        cerr << "Error: " << e.what() << endl;
    }
    cout << "Program tetap lanjut." << endl;
    return 0;
}
