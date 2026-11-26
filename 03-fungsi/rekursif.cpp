// rekursif.cpp - fungsi rekursif
#include <iostream>
using namespace std;

long faktorial(int n) {
    if (n <= 1) return 1;
    return n * faktorial(n - 1);
}

int fibo(int n) {
    if (n <= 1) return n;
    return fibo(n - 1) + fibo(n - 2);
}

int main() {
    cout << "5! = " << faktorial(5) << endl;
    cout << "Fibonacci(7) = " << fibo(7) << endl;
    return 0;
}
