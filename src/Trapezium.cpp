#include "../include/Trapezium.h"
#include <iostream>

Trapezium::Trapezium(double x, double y, double z, double w, double ht)
    : a(x), b(y), c(z), d(w), h(ht)
{
}

double Trapezium::area() const
{
    return ((a + b) * h) / 2;
}

double Trapezium::perimeter() const
{
    return a + b + c + d;
}

void Trapezium::display() const
{
    std::cout << "\n----- Trapezium -----" << std::endl;
    std::cout << "Parallel Side 1 : " << a << std::endl;
    std::cout << "Parallel Side 2 : " << b << std::endl;
    std::cout << "Side 3          : " << c << std::endl;
    std::cout << "Side 4          : " << d << std::endl;
    std::cout << "Height          : " << h << std::endl;
    std::cout << "Area            : " << area() << std::endl;
    std::cout << "Perimeter       : " << perimeter() << std::endl;
}
