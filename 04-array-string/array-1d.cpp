// array-1d.cpp - array satu dimensi
#include <iostream>
using namespace std;

int main() {
    int nilai[5] = {90, 85, 78, 92, 88};
    int n = sizeof(nilai) / sizeof(nilai[0]);

    int total = 0;
    for (int i = 0; i < n; i++) {
        cout << "nilai[" << i << "] = " << nilai[i] << endl;
        total += nilai[i];
    }
    cout << "Rata-rata = " << (double)total / n << endl;
    return 0;
}
