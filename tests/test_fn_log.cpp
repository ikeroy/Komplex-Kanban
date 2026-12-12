#include <cmath>
#include "test_helpers.h"
TEST_CASE("log of a complex number", "[log]") {
    const double pi = std::acos(-1.0);
    SECTION("3+5i") { CHECK_COMPLEX(log(Complex(3, 5)), 1.7631803, 1.0303768); }
    SECTION("one") { CHECK_COMPLEX(log(Complex(1, 0)), 0.0, 0.0); }
    SECTION("minus one") { CHECK_COMPLEX(log(Complex(-1, 0)), 0.0, pi); }
}
