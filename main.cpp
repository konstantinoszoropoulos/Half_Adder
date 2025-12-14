#include <iostream>
#include "HalfAdder.hpp"

using namespace std;

int main() {

    int a = 0, b = 0, c = 0, s = 0;

    do {
        cout << "Input A: ";
        cin >> a;
    }while (a!=0 && a!=1);

    do {
        cout << "Input B: ";
        cin >> b;
    }while (b!=0 && b!=1);

    DigitalCircuits::HalfAdder::compute(a, b, s, c);
    cout << "Sum: " << s << endl;
    cout << "Carry: " << c << endl;

    return 0;
}