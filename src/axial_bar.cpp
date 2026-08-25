#include "mcandes/axial_bar.hpp"

#include <stdexcept>

namespace mcandes {

double axial_displacement(
    const double force,
    const double length,
    const double area,
    const double young) {
  if (area <= 0.0) {
    throw std::invalid_argument("area must be positive");
  }
  if (young <= 0.0) {
    throw std::invalid_argument("young must be positive");
  }
  if (length < 0.0) {
    throw std::invalid_argument("length cannot be negative");
  }
  return force * length / (area * young);
}

}  // namespace mcandes
