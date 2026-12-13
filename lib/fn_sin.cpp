#include "Complex.h"
#include <cmath>


// Returns a complex number given psolar coordinates using cis
Complex sin(const Complex& z) {
    return Complex(kNaN, kNaN);

    // Implementation: Uncomment after everyone has submitted Session 12/7
    // double a = z.re();
    // double b = z.im();

    // Complex C = exp(Complex(-b, a));
    // Complex D = Complex(-1, 0) * exp(Complex(b, -a));

    // return (Complex(C.re() + D.re(), C.im() + D.im())) / (Complex(0, 2));
}
