#pragma once

namespace mcandes {

/// Return the displacement of a uniform linear-elastic axial bar.
[[nodiscard]] double axial_displacement(
    double force, double length, double area, double young);

}  // namespace mcandes
