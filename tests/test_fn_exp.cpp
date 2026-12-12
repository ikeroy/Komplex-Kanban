#include <cmath>
#include "test_helpers.h"
TEST_CASE("exp of a complex number", "[exp]") {
    const double pi = std::acos(-1.0); // exact val of pi
    SECTION("5+6i") { CHECK_COMPLEX(exp(Complex(5, 6)), 142.5019055, -41.4689368); }
    SECTION("zero") { CHECK_COMPLEX(exp(Complex(0, 0)), 1.0, 0.0); }
    SECTION("Euler") { CHECK_COMPLEX(exp(Complex(0, pi)), -1.0, 0.0); }
}
