// lambda.cpp - lambda expression
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    auto tambah = [](int a, int b) { return a + b; };
    cout << "3 + 4 = " << tambah(3, 4) << endl;

    int faktor = 10;
    auto kali = [faktor](int x) { return x * faktor; };
    cout << "5 * 10 = " << kali(5) << endl;

    vector<int> v = {3, 1, 4, 1, 5};
    sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
    cout << "Descending: ";
    for (int n : v) cout << n << " ";
    cout << endl;
    return 0;
}
