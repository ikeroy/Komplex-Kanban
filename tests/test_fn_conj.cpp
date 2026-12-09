#include "test_helpers.h"
#include "Complex.h"

TEST_CASE("conj (conjugate) flips the sign of the imaginary part", "[conj]") {
    SECTION("5+6i") {
        Complex a(5.0, 6.0);      // Arrange
        Complex con = conj(a);                    // Act
        CHECK_COMPLEX(con, 5.0, -6.0);           // Assert
    }
    SECTION("3+5i") {
        Complex a(3.0, 5.0);      // Arrange
        Complex con = conj(a);                    // Act
        CHECK_COMPLEX(con, 3.0, -5.0);           // Assert
    }
    SECTION("real number"){
        Complex a(7.0, 0.0);
        Complex con = conj(a);
        CHECK_COMPLEX(con, 7.0, 0.0);
    }
}
