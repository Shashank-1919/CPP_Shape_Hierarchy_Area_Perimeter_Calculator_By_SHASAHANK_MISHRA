#pragma once

#include "Shape.h"

class Parallelogram : public Shape
{
public:
    Parallelogram(double base, double side, double height);
    double area() const override;
    double perimeter() const override;
    void display() const override;

private:
    double base;
    double side;
    double height;
};
