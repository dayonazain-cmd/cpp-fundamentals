// rekursi-lanjut.cpp - Tower of Hanoi & Fibonacci memoization
#include <iostream>
#include <vector>
using namespace std;

void hanoi(int n, char asal, char bantu, char tujuan) {
    if (n == 0) return;
    hanoi(n - 1, asal, tujuan, bantu);
    cout << "Pindah disk " << n << ": " << asal << " -> " << tujuan << endl;
    hanoi(n - 1, bantu, asal, tujuan);
}

vector<long> memo(100, -1);
long fiboMemo(int n) {
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n];
    return memo[n] = fiboMemo(n - 1) + fiboMemo(n - 2);
}

int main() {
    hanoi(3, 'A', 'B', 'C');
    cout << "Fibo(40) = " << fiboMemo(40) << endl;
    return 0;
}
