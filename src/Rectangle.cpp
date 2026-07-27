#include "../include/Rectangle.h"
#include <iostream>

Rectangle::Rectangle(double l, double w)
    : length(l), width(w)
{
}

double Rectangle::area() const
{
    return length * width;
}

double Rectangle::perimeter() const
{
    return 2 * (length + width);
}

void Rectangle::display() const
{
    std::cout << "\n----- Rectangle -----" << std::endl;
    std::cout << "Length     : " << length << std::endl;
    std::cout << "Width      : " << width << std::endl;
    std::cout << "Area       : " << area() << std::endl;
    std::cout << "Perimeter  : " << perimeter() << std::endl;
}
