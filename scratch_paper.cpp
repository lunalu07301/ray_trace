#include <iostream>
#include <string>

class Shape {
public:
    // data members
    int* color; // array containing 3 values (r, g, and b) that are each between 0 and 255.
    double reflec; // reflectivity (between 0 and 1)
    int* geo_def; // array containing two values

    // member functions
    // TODO
};

// TODO: subclasses Sphere and Plane that inherit from Shape

class Sphere : public Shape {
    //TODO
}

class Plane : public Shape {
    //TODO
}

int main() {
    // example Sphere object
    Sphere sphere_1;

    // set attributes
    sphere_1.color = [200,100,100];
    sphere_1.reflec = 0.01;
    sphere_1.geo_def = [3, 0]; // radius and the location of the sphere's center

    return 0;
}
