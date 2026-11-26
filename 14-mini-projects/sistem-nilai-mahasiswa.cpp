// sistem-nilai-mahasiswa.cpp - sistem nilai mahasiswa (OOP)
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Mahasiswa {
public:
    string nama;
    double nilai;

    Mahasiswa(string n, double v) : nama(n), nilai(v) {}

    char grade() const {
        if (nilai >= 85) return 'A';
        if (nilai >= 70) return 'B';
        if (nilai >= 55) return 'C';
        return 'D';
    }
};

int main() {
    vector<Mahasiswa> list;
    int n;
    cout << "Jumlah mahasiswa: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        string nama;
        double nilai;
        cout << "Nama #" << i + 1 << ": ";
        getline(cin, nama);
        cout << "Nilai: ";
        cin >> nilai;
        cin.ignore();
        list.emplace_back(nama, nilai);
    }

    cout << endl << "=== DAFTAR NILAI ===" << endl;
    cout << left << setw(15) << "Nama"
         << setw(10) << "Nilai" << "Grade" << endl;
    cout << string(35, '-') << endl;

    double total = 0;
    for (const auto &m : list) {
        cout << left << setw(15) << m.nama
             << setw(10) << m.nilai << m.grade() << endl;
        total += m.nilai;
    }
    cout << "Rata-rata kelas: " << total / list.size() << endl;
    return 0;
}
