#include "Complex.h"
#include <cmath>

Complex log(const Complex &z) {
  double magnitude = std::sqrt(z.re() * z.re() + z.im() * z.im());

  double angle = std::atan2(z.im(), z.re());

  return Complex(std::log(magnitude), angle);
}