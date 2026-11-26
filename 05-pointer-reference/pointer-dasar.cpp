// pointer-dasar.cpp - dasar pointer
#include <iostream>
using namespace std;

int main() {
    int nilai = 42;
    int *ptr  = &nilai;

    cout << "nilai  = " << nilai << endl;
    cout << "&nilai = " << &nilai << endl;
    cout << "ptr    = " << ptr << endl;
    cout << "*ptr   = " << *ptr << endl;

    *ptr = 100;
    cout << "nilai baru = " << nilai << endl;
    return 0;
}
