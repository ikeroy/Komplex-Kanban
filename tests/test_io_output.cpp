#include <sstream>
#include "test_helpers.h"
TEST_CASE("operator<< writes a+bi", "[output]") {
    std::ostringstream out;
    SECTION("positive imaginary") { out << Complex(5, 6); CHECK(out.str() == "5+6i"); }
    SECTION("negative imaginary") { out << Complex(3, -4); CHECK(out.str() == "3-4i"); }
    SECTION("negative real, decimals") { out << Complex(-1.5, 2.5); CHECK(out.str() == "-1.5+2.5i"); }
}
