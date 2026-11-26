// sorting.cpp - bubble sort & selection sort
#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int> &v) {
    int n = v.size();
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (v[j] > v[j + 1]) swap(v[j], v[j + 1]);
}

void selectionSort(vector<int> &v) {
    int n = v.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
            if (v[j] < v[minIdx]) minIdx = j;
        swap(v[i], v[minIdx]);
    }
}

int main() {
    vector<int> a = {5, 2, 8, 1, 9};
    vector<int> b = a;

    bubbleSort(a);
    selectionSort(b);

    cout << "Bubble   : ";
    for (int n : a) cout << n << " ";
    cout << endl;

    cout << "Selection: ";
    for (int n : b) cout << n << " ";
    cout << endl;
    return 0;
}
