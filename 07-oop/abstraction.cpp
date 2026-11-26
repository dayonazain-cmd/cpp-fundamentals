// abstraction.cpp - abstract class (pure virtual)
#include <iostream>
using namespace std;

class Kendaraan {
public:
    virtual void bergerak() = 0;
    virtual ~Kendaraan() {}
};

class Mobil : public Kendaraan {
public:
    void bergerak() override { cout << "Mobil berjalan di jalan" << endl; }
};

class Kapal : public Kendaraan {
public:
    void bergerak() override { cout << "Kapal berlayar di laut" << endl; }
};

int main() {
    Mobil m;
    Kapal kp;
    m.bergerak();
    kp.bergerak();
    return 0;
}
