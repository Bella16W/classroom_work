// start macro guards or include guards
#ifndef CIRCLE_H 
#define CIRCLE_H
#include <iostream>
#include "point.h"
using namespace std;


class circle {
    public:
        //constructors
        circle(point cpoint, double rr = 1);
        circle(double xx = 0, double yy = 0, double rr = 1);
        //member functions
        double getx();
        double gety();
        double getr();
        double area();
        
    private:
        //center of circle
        double x;
        double y;
        //radius
        double r;

};

bool operator ==(circle c1, circle c2);
bool operator &&(circle c1, circle c2);



#endif
// end of the macro guard or include guard
