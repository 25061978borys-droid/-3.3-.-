#include "Rational.h"
#include <iostream>

using namespace std;

#pragma pack(push, 1)
struct PackedRational { int a, b; };
#pragma pack(pop)

int main() {
    cout << "Size of Rational: " << sizeof(Rational) << " bytes" << endl;
    cout << "Size of Packed: " << sizeof(PackedRational) << " bytes" << endl;

    cout << "\n--- Creating objects ---" << endl;
    Rational r1(1, 2);
    Rational r2(1, 4);

    cout << "Active objects: " << Object::getCount() << endl; // Має бути 2

    cout << r1 << " + " << r2 << " = " << (r1 + r2) << endl;
    cout << r1 << " - " << r2 << " = " << (r1 - r2) << endl;
    cout << "Value of r1: " << r1.value() << endl;

    cout << "\n--- Array demonstration ---" << endl;
    Rational* arr = new Rational[3];
    cout << "Active after array creation: " << Object::getCount() << endl;

    delete[] arr;
    cout << "Active after deletion: " << Object::getCount() << endl;

    return 0;
}