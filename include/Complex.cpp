#include "Complex.h"
#include <cmath> // To gain access to trig and abs()
using namespace std;

double re, im;

Complex::Complex() {
    re = 0.0;
    im = 0.0;
}

Complex::Complex(double r, double i) {
    re = r;
    im = i;
}

void aComp(double r) {
    Complex(r, 0.0);
}

void aComp(double r, double im) {
    Complex(r, im);
}

double real(const Complex& com) {
    return com.re;
}

double imag(const Complex& com) {
    return com.im;
}

double abs(const Complex& com) {
    return sqrt(com.re * com.re + com.im * com.im);
}