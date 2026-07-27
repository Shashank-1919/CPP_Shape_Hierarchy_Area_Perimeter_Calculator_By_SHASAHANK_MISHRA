#include "../include/Circle.h"
#include <iostream>

namespace {

constexpr double kPi = 3.141592653589793;

} // namespace

Circle::Circle(double r)
    : radius(r)
{
}

double Circle::area() const
{
    return kPi * radius * radius;
}

double Circle::perimeter() const
{
    return 2 * kPi * radius;
}

void Circle::display() const
{
    std::cout << "\n----- Circle -----" << std::endl;
    std::cout << "Radius      : " << radius << std::endl;
    std::cout << "Area        : " << area() << std::endl;
    std::cout << "Perimeter   : " << perimeter() << std::endl;
}
