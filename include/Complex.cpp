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

double abs(const Complex& com) {
    return sqrt(com.im() * com.im() + com.re()*com.re());
}





void Complex::aComp(double r) {
    Complex(r, 0.0);
}

void Complex::aComp(double r, double im) {
    Complex(r, im);
}

Complex operator+(const Complex&, const Complex&) {
    return Complex(kNaN, kNaN);
}

Complex operator/(const Complex& a, const Complex& b) {
    return Complex(kNaN, kNaN);
}
