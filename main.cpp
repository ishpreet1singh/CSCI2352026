#include "Vector3D.hpp"
#include <iostream>

int main() {
    // default constructor
    Vector3D v1; //call it number 1

    //parameterized constructor
    Vector3D v2(2.244, 0.0001, 4.0); //call it number 2 with putting x y z numericals inside 
 
    // Call display on both vectors
    v1.display();
    v2.display();

    return 0;
}