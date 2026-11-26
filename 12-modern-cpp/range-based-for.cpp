// range-based-for.cpp - range-based for detail
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> buah = {"apel", "jeruk", "mangga"};

    cout << "By value    : ";
    for (string s : buah) cout << s << " ";
    cout << endl;

    cout << "By const-ref: ";
    for (const string &s : buah) cout << s << " ";
    cout << endl;

    for (string &s : buah) s += "!";
    cout << "Setelah ubah: ";
    for (const auto &s : buah) cout << s << " ";
    cout << endl;
    return 0;
}
