// set.cpp - std::set (unik & terurut)
#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s;
    s.insert(30);
    s.insert(10);
    s.insert(20);
    s.insert(10);

    cout << "Isi set: ";
    for (int n : s) cout << n << " ";
    cout << endl;

    cout << "Ada 20? " << (s.count(20) ? "ya" : "tidak") << endl;
    return 0;
}
