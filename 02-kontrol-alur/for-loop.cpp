// for-loop.cpp - for klasik & range-based for
#include <iostream>
#include <vector>
using namespace std;

int main() {
    cout << "For klasik: ";
    for (int i = 1; i <= 5; i++) cout << i << " ";
    cout << "\n";

    vector<int> angka = {10, 20, 30, 40};
    cout << "Range-based: ";
    for (int n : angka) cout << n << " ";
    cout << "\n";

    cout << "Segitiga:\n";
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) cout << "*";
        cout << "\n";
    }
    return 0;
}
