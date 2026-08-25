#include "mcandes/axial_bar.hpp"

#include <catch2/catch_approx.hpp>
#include <catch2/catch_test_macros.hpp>
#include <stdexcept>

TEST_CASE("axial displacement matches the analytical solution") {
  const auto displacement = mcandes::axial_displacement(1000.0, 2.0, 0.01, 200e9);
  REQUIRE(displacement == Catch::Approx(1e-6));
}

TEST_CASE("invalid stiffness parameters are rejected") {
  REQUIRE_THROWS_AS(
      mcandes::axial_displacement(1.0, 1.0, 0.0, 1.0),
      std::invalid_argument);
  REQUIRE_THROWS_AS(
      mcandes::axial_displacement(1.0, 1.0, 1.0, 0.0),
      std::invalid_argument);
}

TEST_CASE("negative length is rejected") {
  REQUIRE_THROWS_AS(
      mcandes::axial_displacement(1.0, -1.0, 1.0, 1.0),
      std::invalid_argument);
}
