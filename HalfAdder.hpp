#ifndef DIGITAL_CIRCUITS_HALF_ADDER_HPP
#define DIGITAL_CIRCUITS_HALF_ADDER_HPP

namespace DigitalCircuits {

    class HalfAdder {
    public:

        static void compute(int a, int b, int &s, int &c) {
            s = a ^ b;
            c = a & b;
        }
    };
}

#endif