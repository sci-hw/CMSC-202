#ifndef RECTANGLE_H
#define RECTANGLE_H
#include <iostream>
using namespace std;

class Rectangle
{
public:
    void SetSides(double height, double width);
    double Area();
    double Perimeter();
    bool IsSquare();
    void Rotate();

private:
    double m_height;
    double m_width;
};

#endif