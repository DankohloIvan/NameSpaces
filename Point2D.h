#pragma once

#include <iostream>

namespace Math {
	namespace Geometry {
		class Point2D {
		public:
			float x, y;
		public:
			Point2D(float X, float Y) : x(X), y(Y) {};
			Point2D operator+(const Point2D& other) {
				return Point2D(x + other.x, y + other.y);
			}
			Point2D operator-(const Point2D& other) {
				return Point2D(x - other.x, y - other.y);
			}
			Point2D operator*(const Point2D& other) {
				return Point2D(x * other.x, y * other.y);
			}
			Point2D operator/(const Point2D& other) {
				return Point2D(x / other.x, y / other.y);
			}
			friend std::ostream& operator<<(std::ostream& os, const Point2D& point) {
				os
					<< '(' << point.x << "; " << point.y << ')';
				return os;
			}
		};
	}
}