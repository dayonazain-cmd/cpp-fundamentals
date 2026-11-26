// map.cpp - std::map (key-value terurut)
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> stok;
    stok["apel"]   = 10;
    stok["jeruk"]  = 20;
    stok["mangga"] = 5;

    for (auto &[kunci, nilai] : stok)
        cout << kunci << " = " << nilai << endl;

    if (stok.find("apel") != stok.end())
        cout << "apel: " << stok["apel"] << endl;
    return 0;
}
