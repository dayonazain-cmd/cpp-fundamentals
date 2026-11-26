// constructor-destructor.cpp - constructor & destructor
#include <iostream>
#include <string>
using namespace std;

class Siswa {
private:
    string nama;
public:
    Siswa(string n) {
        nama = n;
        cout << "Constructor: " << nama << " dibuat" << endl;
    }
    ~Siswa() {
        cout << "Destructor: " << nama << " dihapus" << endl;
    }
};

int main() {
    Siswa s1("Budi");
    {
        Siswa s2("Siti");
    }
    return 0;
}
