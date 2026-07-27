#pragma once

#include "Shape.h"

class Trapezium : public Shape
{
public:
    Trapezium(double a, double b, double c, double d, double height);
    double area() const override;
    double perimeter() const override;
    void display() const override;

private:
    double a;
    double b;
    double c;
    double d;
    double h;
};
