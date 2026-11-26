// variabel-tipe-data.cpp - Tipe data dasar
#include <iostream>
#include <string>
using namespace std;

int main() {
    int    umur     = 20;
    long   populasi = 270000000L;
    float  ipk      = 3.75f;
    double phi      = 3.14159;
    char   grade    = 'A';
    bool   lulus    = true;
    string nama     = "Budi";
    const int TAHUN_LAHIR = 2004;

    cout << "Nama       : " << nama << endl;
    cout << "Umur       : " << umur << endl;
    cout << "IPK        : " << ipk << endl;
    cout << "Phi        : " << phi << endl;
    cout << "Grade      : " << grade << endl;
    cout << "Lulus      : " << (lulus ? "Ya" : "Tidak") << endl;
    cout << "Tahun lahir: " << TAHUN_LAHIR << endl;
    return 0;
}
