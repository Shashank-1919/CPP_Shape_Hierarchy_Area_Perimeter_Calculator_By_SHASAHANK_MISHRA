#pragma once

#include "Shape.h"

class Rectangle : public Shape
{
public:
    Rectangle(double length, double width);
    double area() const override;
    double perimeter() const override;
    void display() const override;

private:
    double length;
    double width;
};
