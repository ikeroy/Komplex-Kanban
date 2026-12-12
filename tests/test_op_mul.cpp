#include "test_helpers.h"
TEST_CASE("operator* multiplies complex numbers", "[mul]") {
    SECTION("two numbers") { CHECK_COMPLEX(Complex(5, 6) * Complex(3, -4), 39.0, -2.0); }
    SECTION("j times j") { CHECK_COMPLEX(Complex(0, 1) * Complex(0, 1), -1.0, 0.0); }
    SECTION("plain number on left") { CHECK_COMPLEX(2 * Complex(0, 1), 0.0, 2.0); }
}
