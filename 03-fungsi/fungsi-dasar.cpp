// fungsi-dasar.cpp - deklarasi, definisi, memanggil fungsi
#include <iostream>
using namespace std;

void sapa();
int tambah(int a, int b);

int main() {
    sapa();
    cout << "3 + 5 = " << tambah(3, 5) << endl;
    return 0;
}

void sapa() {
    cout << "Halo dari fungsi sapa()" << endl;
}

int tambah(int a, int b) {
    return a + b;
}
