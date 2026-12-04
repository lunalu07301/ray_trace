// header for vector class
#pragma once
#include <iosfwd>

class Vector {
public:
	double x; 			// x position
	double y; 			// y position
	double z;			// z position
	
	Vector();
	Vector(double x, double y, double z);
	Vector(Vector& vector);
};

