#include "Vector.hpp"

#include <cmath>
#include <ostream>

Vector::Vector() : x(0.0), y(0.0), z(0.0) {}
Vector::Vector(double x, double y, double z): x(x), y(y), z(z) {}

Vector Vector:: operator*(double s) const {
  return Vector(s * x, s * y, s * z);  //Scaling
}

Vector Vector: operator/(double s) const {
return Vector(x / s, y / s, z / s); //Dividing
