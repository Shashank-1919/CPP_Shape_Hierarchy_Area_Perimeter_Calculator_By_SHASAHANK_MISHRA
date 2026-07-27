#pragma once

#include "Shape.h"

class Circle : public Shape
{
public:
    explicit Circle(double radius);
    double area() const override;
    double perimeter() const override;
    void display() const override;

private:
    double radius;
};
