#pragma once
#include "interval.h"
#include "vec3.h"

using color = vec3;

inline double linear_to_gamma(double linear_component) {
	if (linear_component > 0)
		return std::sqrt(linear_component);
	return 0;
}

void write_color(std::ostream& out, const color& pixel_color) {
	static const interval intensity(0.000, 0.999);
	out << static_cast<int>(255.999 * intensity.clamp(linear_to_gamma(pixel_color.x()))) << ' '
		<< static_cast<int>(255.999 * intensity.clamp(linear_to_gamma(pixel_color.y()))) << ' '
		<< static_cast<int>(255.999 * intensity.clamp(linear_to_gamma(pixel_color.z()))) << '\n';
}