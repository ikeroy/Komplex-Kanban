#include "test_helpers.h"

TEST_CASE("operator/ divides real and imaginary parts", "[div]") {
    SECTION("two complex numbers") {
        Complex a(1.0, 0.0), b(1.0, 2.0);      // Arrange
        Complex quotient = a / b;                    // Act
        CHECK_COMPLEX(quotient, 1.0/5.0, -2.0/5.0);           // Assert
    }
    SECTION("real numbers divide") {
        CHECK_COMPLEX(Complex(1.0, 0.0) / Complex(5.0, 0.0), 1.0/5.0, 0.0);
    }
    SECTION("imaginary numbers divide and result in a real number") {
        CHECK_COMPLEX(Complex(0.0, 5.0) / Complex(0.0, 2.0), 5.0/2.0, 0.0);
    }
}
