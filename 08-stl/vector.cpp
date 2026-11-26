// vector.cpp - std::vector (array dinamis)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30};
    v.push_back(40);
    v.push_back(50);

    cout << "Size: " << v.size() << endl;
    for (int n : v) cout << n << " ";
    cout << endl;

    v.pop_back();
    v.insert(v.begin() + 1, 99);
    for (int n : v) cout << n << " ";
    cout << endl;
    return 0;
}
