// to-do-list.cpp - to-do list dengan vector
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> tugas;
    int pilihan;

    do {
        cout << endl << "=== TO-DO LIST ===" << endl;
        cout << "1. Lihat tugas" << endl;
        cout << "2. Tambah tugas" << endl;
        cout << "3. Hapus tugas" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pilihan;
        cin.ignore();

        if (pilihan == 1) {
            if (tugas.empty()) cout << "(kosong)" << endl;
            else for (size_t i = 0; i < tugas.size(); i++)
                cout << i + 1 << ". " << tugas[i] << endl;
        }
        else if (pilihan == 2) {
            string t;
            cout << "Tugas baru: ";
            getline(cin, t);
            tugas.push_back(t);
            cout << "Ditambahkan." << endl;
        }
        else if (pilihan == 3) {
            if (tugas.empty()) { cout << "Kosong." << endl; continue; }
            int idx;
            cout << "Nomor yang dihapus: ";
            cin >> idx;
            if (idx >= 1 && idx <= (int)tugas.size()) {
                tugas.erase(tugas.begin() + idx - 1);
                cout << "Dihapus." << endl;
            } else cout << "Nomor tidak valid." << endl;
        }
    } while (pilihan != 0);

    cout << "Sampai jumpa!" << endl;
    return 0;
}
