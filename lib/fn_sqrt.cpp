#include "Complex.h"
#include <cmath>

// TODO
Complex sqrt(const Complex& z) {
    double r = std::sqrt(std::pow(z.re(),2) + std::pow(z.im(),2));
    double re = std::sqrt((r + z.re()) / 2);
    double im = std::sqrt((r - z.re()) / 2);
    im = (z.im() >= 0) ? std::abs(im) : -std::abs(im);
    return Complex(re, im);
}