#include "Complex.h"

double re, im;

Complex::Complex() {
    re = 0.0;
    im = 0.0;
}

Complex::Complex(double r, double i) {
    re = r;
    im = i;
}