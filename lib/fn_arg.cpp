#include "Complex.h"
#include <cmath>


// Returns the angle of a complxe number
double arg(const Complex& com) {
    return atan2(com.im(), com.re());
}
