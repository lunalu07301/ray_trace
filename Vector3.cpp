#include "Vector.h"

#include <cmath>
#include <ostream>

Vector::Vector(): x(0.0), y(0.0), z(0.0) 

Vector::Vector(double x, double y, double z): x(x), y(y), z(z) {}

Vector Vector::operator-(const Vector& other) const {
  return Vector(x - other.x, y - other.y, z - other.z); 
}

Vector Vector::operator+(const Vector& other) const {
  return Vector(x + other.x, y + other.y, z + other.z):
}




Vector Vector::operator*(double s) const {
  return Vector(s * x, s * y, s * z):
}

Vector Vector: operator/(double s) const {
  return Vector(x / s, y / s, z / s); 
}

double Vector::magnitude() const {
  return std::sqrt(dot(*this));
}

