// auto-nullptr.cpp - auto, nullptr, constexpr
#include <iostream>
using namespace std;

int main() {
    auto x = 42;
    auto y = 3.14;
    auto s = "halo";

    int *p = nullptr;
    if (p == nullptr) cout << "p masih kosong" << endl;

    constexpr int MAX = 100;
    cout << x << " " << y << " " << MAX << endl;
    return 0;
}
