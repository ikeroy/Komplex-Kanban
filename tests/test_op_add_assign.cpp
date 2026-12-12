#include "test_helpers.h"
TEST_CASE("operator+= updates the left operand", "[add_assign]") {
    Complex left(1, 2), right(2, 3);
    left += right;
    SECTION("changes left side") { CHECK_COMPLEX(left, 3.0, 5.0); }
    SECTION("right side unchanged") { CHECK_COMPLEX(right, 2.0, 3.0); }
}
