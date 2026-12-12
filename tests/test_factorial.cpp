#include "catch_amalgamated.hpp"
#include "fac.h"

// I don't know why this is supposed to be here but Mr Shockey had it in the instructions - Samarth
TEST_CASE("Factorial", "[Factorial]") {
    REQUIRE(Factorial(1) == 1);
    REQUIRE(Factorial(2) == 2);
    REQUIRE(Factorial(3) == 6);
    REQUIRE(Factorial(4) == 24);
    REQUIRE(Factorial(5) == 120);
}