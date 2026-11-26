// nested-struct.cpp - struct di dalam struct
#include <iostream>
#include <string>
using namespace std;

struct Alamat {
    string jalan;
    string kota;
};

struct Mahasiswa {
    string nama;
    Alamat alamat;
};

int main() {
    Mahasiswa m;
    m.nama = "Budi";
    m.alamat.jalan = "Jl. Merdeka No. 10";
    m.alamat.kota  = "Jakarta";

    cout << m.nama << " tinggal di " << m.alamat.jalan
         << ", " << m.alamat.kota << endl;
    return 0;
}
