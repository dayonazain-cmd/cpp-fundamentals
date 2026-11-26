// parameter-return.cpp - pass by value vs pass by reference
#include <iostream>
using namespace std;

void ubahValue(int x) { x = 99; }
void ubahRef(int &x)  { x = 99; }
int kuadrat(int n)    { return n * n; }

int main() {
    int a = 10;
    ubahValue(a);
    cout << "Setelah by-value: " << a << endl;

    ubahRef(a);
    cout << "Setelah by-ref  : " << a << endl;

    cout << "Kuadrat 7 = " << kuadrat(7) << endl;
    return 0;
}
