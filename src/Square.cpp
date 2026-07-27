#include "../include/Square.h"
#include <iostream>

Square::Square(double s)
    : side(s)
{
}

double Square::area() const
{
    return side * side;
}

double Square::perimeter() const
{
    return 4 * side;
}

void Square::display() const
{
    std::cout << "\n----- Square -----" << std::endl;
    std::cout << "Side       : " << side << std::endl;
    std::cout << "Area       : " << area() << std::endl;
    std::cout << "Perimeter  : " << perimeter() << std::endl;
}
