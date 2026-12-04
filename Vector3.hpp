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

Vector3 operator+(const Vector3& other) const; //Addition component-wise
Vector3 operator-(const Vector3& other) const; //Subtraction component-wise
Vector3 operator-() const; //Negation 

