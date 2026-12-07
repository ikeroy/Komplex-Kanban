#include "test_helpers.h"
#include "Complex.h"

TEST_CASE("conj (conjugate) flips the sign of the imaginary part", "[conj]") {
    SECTION("positive to negative") {
        Complex a(5.0, 6.0);      // Arrange
        Complex con = conj(a);                    // Act
        CHECK_COMPLEX(con, 5.0, -6.0);           // Assert
    }
    SECTION("negative to positive") {
        Complex a(5.0, -6.0);      // Arrange
        Complex con = conj(a);                    // Act
        CHECK_COMPLEX(con, 5.0, 6.0);           // Assert
    }
}
