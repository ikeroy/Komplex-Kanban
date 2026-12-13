#include "Complex.h"

// STUB: returns NaN until Lab 3.
Complex operator*(const Complex& a, const Complex& b) {
    return Complex(kNaN, kNaN);

    // Implementation: Uncomment after everyone has submitted Session 12/7
    // return Complex(a.re() * b.re() - a.im() * b.im(), a.re() * b.im() + a.im() * b.re());
}