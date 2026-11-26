// smart-pointer.cpp - unique_ptr & shared_ptr
#include <iostream>
#include <memory>
using namespace std;

class Contoh {
public:
    Contoh()  { cout << "Contoh dibuat" << endl; }
    ~Contoh() { cout << "Contoh dihapus" << endl; }
};

int main() {
    {
        unique_ptr<Contoh> up = make_unique<Contoh>();
    }

    shared_ptr<Contoh> sp1 = make_shared<Contoh>();
    shared_ptr<Contoh> sp2 = sp1;
    cout << "Ref count: " << sp1.use_count() << endl;
    return 0;
}
