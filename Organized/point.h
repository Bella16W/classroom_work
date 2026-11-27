#ifndef POINT_H
#define POINT_H
#include <iostream>
using namespace std;

class point {
    public:
        // constructor
        point(double xx = 0, double yy = 0);
        // member function
        double getx();
        double gety();

    private:
        double x;
        double y;
};

#endif
