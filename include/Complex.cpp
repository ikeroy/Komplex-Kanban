#include "Complex.h"
#include <cmath> // To gain access to trig and abs()
using namespace std;

double re, im;

double abs(const Complex& com) {
    return sqrt(com.im() * com.im() + com.re()*com.re());
}

double arg(const Complex& com) {
    return atan(com.im() / com.re());
}

double norm(const Complex& com) {
    return (com.im() * com.im() + com.re()*com.re());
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


std::ostream& operator<<(std::ostream& os, const Complex& z) {
    return os << "(" << std::to_string(z.re()) << "," << std::to_string(z.im()) << ")";
}

std::istream& operator>>(std::istream& is, Complex& z) {
    double re = 0.0, im = 0.0;
    if (is >> re >> im) {
        z = Complex(re, im);
    }
    return is; 
}