// overloading.cpp - function overloading
#include <iostream>
using namespace std;

int    kali(int a, int b)       { return a * b; }
double kali(double a, double b) { return a * b; }
int    kali(int a)              { return a * a; }

int main() {
    cout << "kali(3, 4)     = " << kali(3, 4)     << endl;
    cout << "kali(2.5, 4.0) = " << kali(2.5, 4.0) << endl;
    cout << "kali(5)        = " << kali(5)        << endl;
    return 0;
}
