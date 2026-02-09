#include "Vector3D.hpp"
#include <cmath>
#include <iostream>
#include <iomanip>

Vector3D::Vector3D() : x_(0.0), y_(0.0), z_(0.0) { //default constructor with initial numbers of double x y and z meaning nothing in it yet 
    //by the way they are private members since of _ 
}

Vector3D::Vector3D(double x, double y, double z) : x_(x), y_(y), z_(z) {
   
}

double Vector3D::getX() const {
    return x_; //return x value
}

void Vector3D::setX(double x) {
    x_ = x; //update the new value of x 
}

double Vector3D::getY() const { //reading
    return y_; //returning the value after reading
}

void Vector3D::setY(double y) {
    y_ = y; //update the value of public y 
}

double Vector3D::getZ() const { //reading
    return z_; //returning the value after reading
}

void Vector3D::setZ(double z) {
    z_ = z;//update the value of public z
}

double Vector3D::calculateMagnitude() const {
    return sqrt(x_ * x_ + y_ * y_ + z_ * z_); //The Euclidean magnitude (length) of the vector: sqrt(x^2 + y^2 +z^2) 
}

void Vector3D::normalize() {
    double magnitude = calculateMagnitude();
    if (magnitude > 0.0) { //If magnitude is 0, no change is made.
        x_ /= magnitude;
        y_ /= magnitude;
        z_ /= magnitude;
    }
   
}


void Vector3D::display() const { //display
    std::cout << "Vector["   //values to 2
//decimal places) with a newline at the end
              << (int)(getX() * 100) / 100.0 << ", "
              << (int)(getY() * 100) / 100.0 << ", "
              << (int)(getZ() * 100) / 100.0 << "]\n";
}
