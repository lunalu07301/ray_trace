// C++ file for vector class

Vector operator+(const Vector& other) const {
	Vector newVector;
	newVector.x = x + other.x;
	newVector.y = y + other.y;
	newVector.z = z + other.z;
	return newVector;
}

Vector operator-(const Vector& other) const {
	Vector newVector;
	newVector.x = x - other.x;
	newVector.y = y - other.y;
	newVector.z = z - other.z;
	return newVector;
}

Vector operator-() const {
	Vector newVector;
	newVector.x = 0 - x;
	newVector.y = 0 - y;
	newVector.z = 0 - z;
	return newVector;
}

Vector operator*(double s) const {
	Vector newVector;
	newVector.x = x * s;
	newVector.y = y * s;
	newVector.z = z * s;
	return newVector;
}

Vector operator/(double s) const {
	Vector newVector;
	newVector.x = x / s;
    newVector.y = y / s;
    newVector.z = z / s;
    return newVector;
}

double dot(const Vector& other) const {
	double product = (x * other.x) + (y * other.y) + (z * other.z);
	return product;
}

double magnitude() const {
	return std::sqrt(dot(*this)); 

	product = dot(this);
	double magnitude = sqrt(product);
	return magnitude;
}

Vector projection(const Vector& other) const {
    Vector newVector;
    double numerator = dot(other);
    double denominator = other.dot(other);
    double scalar = numerator / denominator;
    newVector = scalar * this;
    return newVector;
}

Vector reflection(const Vector& normal) const {
	
}

Vector normalize() const {
	normalVector;
    double mag = magnitude()
    double scalar = -1 / mag;
}
