#include "../include/Triangle.h"
#include <cmath>
#include <iostream>

Triangle::Triangle(double x, double y, double z)
    : a(x), b(y), c(z)
{
}

double Triangle::perimeter() const
{
    return a + b + c;
}

double Triangle::area() const
{
    const double s = perimeter() / 2;
    return std::sqrt(s * (s - a) * (s - b) * (s - c));
}

void Triangle::display() const
{
    std::cout << "\n----- Triangle -----" << std::endl;
    std::cout << "Sides      : " << a << " " << b << " " << c << std::endl;
    std::cout << "Area       : " << area() << std::endl;
    std::cout << "Perimeter  : " << perimeter() << std::endl;
}
