#include "test_helpers.h"
#include "Complex.h"

TEST_CASE("abs", "[abs]") {
    SECTION("3-4i") {
        Complex a(3.0, -4.0);      // Arrange
        double ab = abs(a);                    // Act
        CHECK_REAL(ab, 5.0);        // Assert
    }
    SECTION("5+6i") {
        Complex a(5.0, 6.0);      // Arrange
        double ab = abs(a);                    // Act
        CHECK_REAL(ab, 7.8102497);           // Assert
    }
    SECTION("zero"){
        Complex a(0.0, 0.0);
        double ab = abs(a);
        CHECK_REAL(ab, 0.0);
    }
}
