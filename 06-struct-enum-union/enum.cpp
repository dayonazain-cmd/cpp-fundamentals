// enum.cpp - enum class
#include <iostream>
using namespace std;

enum class Hari { SENIN, SELASA, RABU, KAMIS, JUMAT };

int main() {
    Hari h = Hari::RABU;

    if (h == Hari::RABU) cout << "Hari ini Rabu" << endl;
    cout << "Nilai RABU = " << static_cast<int>(h) << endl;
    return 0;
}
