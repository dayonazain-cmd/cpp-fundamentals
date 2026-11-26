// pointer-array.cpp - pointer & array
#include <iostream>
using namespace std;

int main() {
    int arr[4] = {10, 20, 30, 40};
    int *p = arr;

    for (int i = 0; i < 4; i++)
        cout << "*(p+" << i << ") = " << *(p + i) << endl;
    return 0;
}
