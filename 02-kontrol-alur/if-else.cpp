// if-else.cpp - Percabangan if / else if / else
#include <iostream>
using namespace std;

int main() {
    int nilai;
    cout << "Masukkan nilai (0-100): ";
    cin >> nilai;

    if (nilai >= 85)      cout << "Grade: A" << endl;
    else if (nilai >= 70) cout << "Grade: B" << endl;
    else if (nilai >= 55) cout << "Grade: C" << endl;
    else                  cout << "Grade: D (remidi)" << endl;

    string status = (nilai >= 60) ? "LULUS" : "TIDAK LULUS";
    cout << "Status: " << status << endl;
    return 0;
}
