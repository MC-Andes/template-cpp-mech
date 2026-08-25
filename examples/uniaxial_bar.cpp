#include "mcandes/axial_bar.hpp"

#include <iomanip>
#include <iostream>

int main() {
  const auto displacement = mcandes::axial_displacement(1000.0, 2.0, 0.01, 200e9);
  std::cout << "Axial displacement: " << std::scientific << std::setprecision(3)
            << displacement << '\n';
  return 0;
}
