// class-object.cpp - class & object
#include <iostream>
#include <string>
using namespace std;

class Mahasiswa {
public:
    string nama;
    int umur;

    void perkenalan() {
        cout << "Halo, saya " << nama << ", umur " << umur << endl;
    }
};

int main() {
    Mahasiswa m;
    m.nama = "Budi";
    m.umur = 20;
    m.perkenalan();
    return 0;
}
