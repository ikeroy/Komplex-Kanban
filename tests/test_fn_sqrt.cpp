#include "test_helpers.h"
TEST_CASE("sqrt of a complex number", "[sqrt]") {
    SECTION("3+5i") { CHECK_COMPLEX(sqrt(Complex(3, 5)), 2.1013034, 1.1897378); }
    SECTION("perfect square") { CHECK_COMPLEX(sqrt(Complex(3, -4)), 2.0, -1.0); }
    SECTION("imaginary input") { CHECK_COMPLEX(sqrt(Complex(0, 2)), 1.0, 1.0); }
    SECTION("negative real") { CHECK_COMPLEX(sqrt(Complex(-4, 0)), 0.0, 2.0); }
}
