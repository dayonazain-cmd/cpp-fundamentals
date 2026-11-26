// inheritance.cpp - inheritance (pewarisan)
#include <iostream>
#include <string>
using namespace std;

class Hewan {
protected:
    string nama;
public:
    Hewan(string n) : nama(n) {}
    void makan() { cout << nama << " sedang makan" << endl; }
};

class Kucing : public Hewan {
public:
    Kucing(string n) : Hewan(n) {}
    void suara() { cout << nama << ": Meong!" << endl; }
};

int main() {
    Kucing k("Tom");
    k.makan();
    k.suara();
    return 0;
}
