#include "Complex.h"

Complex& Complex::operator+=(const Complex&) {
    re_ = kNaN;
    im_ = kNaN;
    return *this; 
}
