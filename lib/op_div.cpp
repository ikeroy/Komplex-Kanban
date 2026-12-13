// Pattern A: returns a Complex  (conj, exp, sqrt, log, sin; operator* and operator/ take two parameters)
#include "Complex.h"

Complex operator/(const Complex& a, const Complex& b) {
    return Complex(kNaN, kNaN);

    // Implementation: Uncomment after everyone has submitted Session 12/7
    // Complex c = a * Complex(b.re(), -b.im());
    // return Complex(c.re() / norm(b), c.im() / norm(b));
}
