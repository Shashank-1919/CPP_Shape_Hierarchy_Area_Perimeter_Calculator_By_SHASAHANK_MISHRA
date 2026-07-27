#pragma once

#include "Shape.h"

class Triangle : public Shape
{
public:
    Triangle(double a, double b, double c);
    double area() const override;
    double perimeter() const override;
    void display() const override;

private:
    double a;
    double b;
    double c;
};
