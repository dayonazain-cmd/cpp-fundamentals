// polymorphism.cpp - polymorphism (virtual + override)
#include <iostream>
using namespace std;

class Bentuk {
public:
    virtual double luas() { return 0; }
    virtual ~Bentuk() {}
};

class Persegi : public Bentuk {
    double s;
public:
    Persegi(double sisi) : s(sisi) {}
    double luas() override { return s * s; }
};

class Lingkaran : public Bentuk {
    double r;
public:
    Lingkaran(double r) : r(r) {}
    double luas() override { return 3.14159 * r * r; }
};

int main() {
    Bentuk *b1 = new Persegi(4);
    Bentuk *b2 = new Lingkaran(3);

    cout << "Luas persegi  : " << b1->luas() << endl;
    cout << "Luas lingkaran: " << b2->luas() << endl;

    delete b1;
    delete b2;
    return 0;
}
