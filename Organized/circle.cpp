/*
Assignment for Programming Principles 2. Our professor gave us the point functions and gave us guidelines to create all of
the circle functions on our own.
*/

#include "circle.h"
#include <cmath>

 //constructors
circle::circle(point cpoint, double rr) {
    x = cpoint.getx();
    y = cpoint.gety();
    r = rr;
}
circle::circle(double xx, double yy, double rr) {
    x = xx;
    y = yy;
    r = rr;
}
//member functions
double circle::getx() {
    return x;
}
double circle::gety() {
    return y;
}
double circle::getr() {
    return r;
}
double circle::area() {
    return ((M_PI) * pow(r,2));
}

bool operator ==(circle c1, circle c2) {
    if ((c1.getx() == c2.getx()) && (c1.gety() == c2.gety()) && (c1.getr() == c2.getr())) {
        return true;
    }
    return false;
}

bool operator &&(circle c1, circle c2) {
    bool a = 0;
    bool b = 0;
    if ((pow(c1.getr() - c2.getr(),2)) <= (pow(c1.getx() - c2.getx(),2) + (pow(c1.gety() - c2.gety(),2)))) {
        a = 1;
    }
    if ((pow(c1.getx() - c2.getx(),2) + (pow(c1.gety() - c2.gety(),2))) <= (pow(c1.getr() + c2.getr(),2))) {
        b = 1;
    }
    bool c = a && b;
    return c;
}
