#include "Complex.h"

std::ostream& operator<<(std::ostream& os, const Complex& z) {
    //return os << "(" << std::to_string(z.re()) << "," << std::to_string(z.im()) << ")";
    os << "NaN";
    return os;

}