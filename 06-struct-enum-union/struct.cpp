// struct.cpp - struct dasar
#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    int umur;
    double ipk;
};

int main() {
    Mahasiswa m1;
    m1.nama = "Budi";
    m1.umur = 20;
    m1.ipk  = 3.75;

    Mahasiswa m2 = {"Siti", 21, 3.9};

    cout << m1.nama << " (" << m1.umur << ") IPK " << m1.ipk << endl;
    cout << m2.nama << " (" << m2.umur << ") IPK " << m2.ipk << endl;
    return 0;
}
