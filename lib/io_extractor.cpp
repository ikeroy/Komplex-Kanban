#include "Complex.h"

std::istream& operator>>(std::istream& is, Complex& z) {
    // double re = 0.0, im = 0.0;
    // if (is >> re >> im) {
    //     z = Complex(re, im);
    // }
    z = Complex(kNaN, kNaN);
    return is; 
}