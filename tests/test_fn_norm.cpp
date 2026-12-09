#include "test_helpers.h"
#include "Complex.h"

TEST_CASE("norm", "[norm]") {
    SECTION("5+6i") {
        Complex a(5.0, 6.0);      // Arrange
        double nor = norm(a);                    // Act
        CHECK_REAL(nor, 61.0);        // Assert
    }
    SECTION("3+5i") {
        Complex a(3.0, 5.0);      // Arrange
        double nor = norm(a);                    // Act
        CHECK_REAL(nor, 34.0);           // Assert
    }
    SECTION("real number"){
        Complex a(3.0, -4.0);
        double nor = norm(a);
        CHECK_REAL(nor, 25.0);
    }
}
