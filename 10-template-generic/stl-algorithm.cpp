// stl-algorithm.cpp - algorithm (sort, find, count)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {5, 2, 8, 1, 9, 3};

    sort(v.begin(), v.end());
    cout << "Sorted: ";
    for (int n : v) cout << n << " ";
    cout << endl;

    auto it = find(v.begin(), v.end(), 8);
    if (it != v.end())
        cout << "8 ditemukan di indeks " << (it - v.begin()) << endl;

    cout << "Jumlah angka 5: " << count(v.begin(), v.end(), 5) << endl;
    return 0;
}
