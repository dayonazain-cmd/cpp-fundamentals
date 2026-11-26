// searching.cpp - linear search & binary search
#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int> &v, int target) {
    for (int i = 0; i < (int)v.size(); i++)
        if (v[i] == target) return i;
    return -1;
}

int binarySearch(const vector<int> &v, int target) {
    int lo = 0, hi = v.size() - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (v[mid] == target) return mid;
        else if (v[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main() {
    vector<int> v = {1, 3, 5, 7, 9, 11, 13};
    cout << "Cari 7 (linear): " << linearSearch(v, 7) << endl;
    cout << "Cari 7 (binary): " << binarySearch(v, 7) << endl;
    return 0;
}
