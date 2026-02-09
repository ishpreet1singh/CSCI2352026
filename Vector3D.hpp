#pragma once //on the first page of the pdf, it shows you have to add pragma once on top of hpp file.

#include <iostream>


// write 3d vector private member variables which is double x,y,z.
 
class Vector3D {
private: //hidden information
    double x_;  //x component
    double y_;  //y component 
    double z_;  //z component 

public: //public access info
    /** //default constructors 
     * @post: Initializes x_, y_, and z_ to 0.0.
     */
    Vector3D();

    /**
     * @param x: The value to set for x_ component.
     * @param y: The value to set for y_ component.
     * @param z: The value to set for z_ component.
     * @post: Initializes x_, y_, and z_ to the provided values.
     */
    Vector3D(double x, double y, double z); 

    //now it is getters and setters.
    /**
     * @return: The value of the x_ component.
     * @note: This function should be marked const!
     */
    double getX() const; //setting x 

    /**
     * @param x: The value to set for the x_ component.
     * @post: Updates the x_ component.
     */
    void setX(double x); 

    /**
     * @return: The value of the y_ component.
     * @note: This function should be marked const!
     */
    double getY() const; //get y number

    /**
     * @param y: The value to set for the y_ component.
     * @post: Updates the y_ component.
     */
    void setY(double y); //set it now 

    /**
     * @return: The value of the z_ component.
     * @note: This function should be marked const!
     */
    double getZ() const; //z turn

    /**
     * @param z: The value to set for the z_ component.
     * @post: Updates the z_ component.
     */
    void setZ(double z); //set z 

    //extending functionality
    /**
     * @return: The Euclidean magnitude (length) of the vector: sqrt(x^2 + y^2 + z^2).
     */
    double calculateMagnitude() const; //basically calculating the length of magnitude 

    /**
     * @post: If magnitude > 0, each component is divided by the magnitude to create a unit vector.
     *        If magnitude is 0, no change is made.
     */ //normalize 
    void normalize();

    /**
     * @post: Displays the vector in the format: Vector[x, y, z] (values to 2 decimal places) with a newline at the end.
     */
    void display() const;
};