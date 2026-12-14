#include "Complex.h"
#include <climits>
#include <cmath>

Complex pow(double b, const Complex exponent) {
  double magnitude = std::pow(b, exponent.re());
  double angle = exponent.im() * std::log(b);

  return Complex(magnitude * std::cos(angle), magnitude * std::sin(angle));
}

Complex pow(const Complex b, int exponent) {
  double magnitude = std::hypot(b.re(), b.im());
  double angle = std::atan2(b.im(), b.re());
  double r = std::pow(magnitude, exponent);
  double theta = angle * exponent;

  return Complex(r * std::cos(theta), r * std::sin(theta));
}

Complex pow(const Complex b, double exponent) {
  double magnitude = std::hypot(b.re(), b.im());
  double angle = std::atan2(b.im(), b.re());
  double r = std::pow(magnitude, exponent);
  double theta = angle * exponent;

  return Complex(r * std::cos(theta), r * std::sin(theta));
}

Complex pow(const Complex b, const Complex exponent) {
  double magnitude = std::hypot(b.re(), b.im());
  double angle = std::atan2(b.im(), b.re());
  double logMagnitude = std::log(magnitude);
  double real = exponent.re() * logMagnitude - exponent.im() * angle;
  double imag = exponent.re() * angle + exponent.im() * logMagnitude;
  double r = std::exp(real);

  return Complex(r * std::cos(imag), r * std::sin(imag));
}