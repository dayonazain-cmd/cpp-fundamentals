// break-continue.cpp - break & continue
#include <iostream>
using namespace std;

int main() {
    cout << "Skip kelipatan 3: ";
    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0) continue;
        cout << i << " ";
    }
    cout << "\n";

    cout << "Berhenti di 5: ";
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
        if (i == 5) break;
    }
    cout << "\n";
    return 0;
}
