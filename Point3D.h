#pragma once

namespace Math {
	namespace Geometry {
		class Point3D {
			float x, y, z;
		public:
			Point3D(float X, float Y, float Z) : x(X), y(Y), z(Z) {};
			Point3D operator+(const Point3D& other) {
				return Point3D(x + other.x, y + other.y, z + other.z);
			}
			Point3D operator-(const Point3D& other) {
				return Point3D(x - other.x, y - other.y, z - other.z);
			}
			Point3D operator*(const Point3D& other) {
				return Point3D(x * other.x, y * other.y, z * other.z);
			}
			Point3D operator/(const Point3D& other) {
				return Point3D(x / other.x, y / other.y, z / other.z);
			}
			friend std::ostream& operator<<(std::ostream& os, const Point3D& point) {
				os
					<< '(' << point.x << "; " << point.y << "; " << point.z << ')';
				return os;
			}
		};
	}
}