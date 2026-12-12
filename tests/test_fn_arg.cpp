#include <cmath>
#include "test_helpers.h"
TEST_CASE("arg returns the angle", "[arg]") {
    const double pi = std::acos(-1.0);
    SECTION("3+5i") { CHECK_REAL(arg(Complex(3, 5)), 1.0303768); }
    SECTION("real axis") { CHECK_REAL(arg(Complex(1, 0)), 0.0); }
    SECTION("imaginary axis") { CHECK_REAL(arg(Complex(0, 1)), pi / 2.0); }
    SECTION("negative real axis") { CHECK_REAL(arg(Complex(-1, 0)), pi); }
}
