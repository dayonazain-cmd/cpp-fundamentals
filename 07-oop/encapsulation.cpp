// encapsulation.cpp - encapsulation dengan private + getter
#include <iostream>
using namespace std;

class Rekening {
private:
    double saldo = 0;
public:
    void setor(double jml) {
        if (jml > 0) saldo += jml;
    }
    bool tarik(double jml) {
        if (jml > 0 && jml <= saldo) { saldo -= jml; return true; }
        return false;
    }
    double getSaldo() const { return saldo; }
};

int main() {
    Rekening r;
    r.setor(100000);
    r.tarik(30000);
    cout << "Saldo: " << r.getSaldo() << endl;
    return 0;
}
