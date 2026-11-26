// class-template.cpp - class template
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Kotak {
    T isi;
public:
    Kotak(T v) : isi(v) {}
    T get() const { return isi; }
    void set(T v) { isi = v; }
};

int main() {
    Kotak<int>    ki(10);
    Kotak<double> kd(3.14);
    Kotak<string> ks("Halo");

    cout << ki.get() << " " << kd.get() << " " << ks.get() << endl;
    return 0;
}
