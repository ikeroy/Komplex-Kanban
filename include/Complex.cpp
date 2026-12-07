#include "Complex.h"
#include <cmath> // To gain access to trig and abs()
using namespace std;

double re, im;

Complex::Complex() {
    re_ = 0.0;
    im_ = 0.0;
}

Complex::Complex(double r, double i) {
    re_ = r;
    im_ = i;
}

void aComp(double r) {
    Complex(r, 0.0);
}

void aComp(double r, double im) {
    Complex(r, im);
}

double Complex::getRe() {
    return re_;
}

double Complex::getIm() {
    return im_;
}

// STUBS
Complex operator+(const Complex&, const Complex&) {
    return Complex(kNaN, kNaN);
}

Complex operator/(const Complex& a, const Complex& b) {
    return Complex(kNaN, kNaN);
}
