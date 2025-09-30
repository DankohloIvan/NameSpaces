#include "Fraction.h"
#include "Point2D.h"
#include "Point3D.h"

using namespace Math;

int main() {
	Algebra::Fraction f1(1, 2);
	Algebra::Fraction f2(1, 3);

	Algebra::Fraction f3 = f1 + f2;
	std::cout << f3 << '\n';

	Geometry::Point2D p1(2, 7);
	Geometry::Point2D p2(2, 7);

	Geometry::Point2D p3 = p1 + p2;
	
	std::cout << p3 << '\n';

	Geometry::Point3D point_1(9, 1, 3);
	Geometry::Point3D point_2(2, 4, 5);

	Geometry::Point3D point_3 = point_1 + point_2;

	std::cout << point_3;
	return 0;
}