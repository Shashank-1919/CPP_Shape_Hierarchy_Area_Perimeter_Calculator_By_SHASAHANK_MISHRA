#pragma once

#include "Shape.h"

class Square : public Shape
{
public:
    explicit Square(double side);
    double area() const override;
    double perimeter() const override;
    void display() const override;

private:
    double side;
};
