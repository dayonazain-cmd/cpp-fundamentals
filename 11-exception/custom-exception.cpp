// custom-exception.cpp - custom exception
#include <iostream>
#include <exception>
using namespace std;

class SaldoKurang : public exception {
public:
    const char* what() const noexcept override {
        return "Saldo tidak mencukupi!";
    }
};

void tarik(double saldo, double jml) {
    if (jml > saldo) throw SaldoKurang();
    cout << "Tarik berhasil: " << jml << endl;
}

int main() {
    try {
        tarik(50000, 100000);
    } catch (const SaldoKurang &e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}
