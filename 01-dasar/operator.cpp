// operator.cpp - Operator aritmatika & logika
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 3;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;
    cout << "a > b : " << (a > b) << endl;

    bool x = true, y = false;
    cout << "x && y: " << (x && y) << endl;
    cout << "x || y: " << (x || y) << endl;

    int n = 5;
    cout << "n++ : " << n++ << endl;
    cout << "++n : " << ++n << endl;
    return 0;
}
