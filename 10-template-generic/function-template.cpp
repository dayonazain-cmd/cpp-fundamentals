// function-template.cpp - function template
#include <iostream>
using namespace std;

template <typename T>
T maksimum(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "max(3, 7)     = " << maksimum(3, 7)     << endl;
    cout << "max(2.5, 1.5) = " << maksimum(2.5, 1.5) << endl;
    cout << "max('a', 'z') = " << maksimum('a', 'z') << endl;
    return 0;
}
