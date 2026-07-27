#include "../include/Parallelogram.h"
#include <iostream>

Parallelogram::Parallelogram(double b, double s, double h)
    : base(b), side(s), height(h)
{
}

double Parallelogram::area() const
{
    return base * height;
}

double Parallelogram::perimeter() const
{
    return 2 * (base + side);
}

void Parallelogram::display() const
{
    std::cout << "\n----- Parallelogram -----" << std::endl;
    std::cout << "Base       : " << base << std::endl;
    std::cout << "Side       : " << side << std::endl;
    std::cout << "Height     : " << height << std::endl;
    std::cout << "Area       : " << area() << std::endl;
    std::cout << "Perimeter  : " << perimeter() << std::endl;
}
