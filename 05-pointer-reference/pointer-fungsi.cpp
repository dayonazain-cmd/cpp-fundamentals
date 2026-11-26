// pointer-fungsi.cpp - pointer ke fungsi
#include <iostream>
using namespace std;

int tambah(int a, int b) { return a + b; }
int kurang(int a, int b) { return a - b; }

int main() {
    int (*operasi)(int, int) = tambah;
    cout << "tambah: " << operasi(5, 3) << endl;

    operasi = kurang;
    cout << "kurang: " << operasi(5, 3) << endl;
    return 0;
}
