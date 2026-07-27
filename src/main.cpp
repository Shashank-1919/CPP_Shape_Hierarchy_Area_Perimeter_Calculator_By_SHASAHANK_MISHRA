#include <iomanip>
#include <iostream>
#include <limits>
#include <memory>
#include <vector>

#include "../include/Circle.h"
#include "../include/Parallelogram.h"
#include "../include/Rectangle.h"
#include "../include/Square.h"
#include "../include/Trapezium.h"
#include "../include/Triangle.h"

namespace {

void showMenu()
{
    std::cout << "\n========== Shape Calculator ==========" << std::endl;
    std::cout << "1. Add Circle" << std::endl;
    std::cout << "2. Add Rectangle" << std::endl;
    std::cout << "3. Add Triangle" << std::endl;
    std::cout << "4. Add Square" << std::endl;
    std::cout << "5. Add Parallelogram" << std::endl;
    std::cout << "6. Add Trapezium" << std::endl;
    std::cout << "7. Display All Shapes" << std::endl;
    std::cout << "8. Calculate Total Area" << std::endl;
    std::cout << "9. Calculate Total Perimeter" << std::endl;
    std::cout << "10. Exit" << std::endl;
}

double readPositiveDouble(const std::string& prompt)
{
    double value = 0.0;

    while (true)
    {
        std::cout << prompt;
        std::cin >> value;

        if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a valid number." << std::endl;
        }
        else if (value <= 0.0)
        {
            std::cout << "Value must be greater than 0." << std::endl;
        }
        else
        {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
    }
}

int readChoice(const std::string& prompt)
{
    int value = 0;

    while (true)
    {
        std::cout << prompt;
        std::cin >> value;

        if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a valid whole number." << std::endl;
        }
        else
        {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
    }
}

} // namespace

int main()
{
    std::vector<std::unique_ptr<Shape>> shapes;
    const int kExitChoice = 10;
    int choice = 0;

    std::cout << std::fixed << std::setprecision(2);

    do
    {
        showMenu();
        choice = readChoice("\nEnter Choice : ");

        switch (choice)
        {
        case 1:
        {
            const double radius = readPositiveDouble("Enter Radius : ");
            shapes.emplace_back(std::make_unique<Circle>(radius));
            std::cout << "Circle Added Successfully!" << std::endl;
            break;
        }

        case 2:
        {
            const double length = readPositiveDouble("Enter Length : ");
            const double width = readPositiveDouble("Enter Width : ");
            shapes.emplace_back(std::make_unique<Rectangle>(length, width));
            std::cout << "Rectangle Added Successfully!" << std::endl;
            break;
        }

        case 3:
        {
            const double a = readPositiveDouble("Enter Side 1 : ");
            const double b = readPositiveDouble("Enter Side 2 : ");
            const double c = readPositiveDouble("Enter Side 3 : ");

            if (a + b > c && a + c > b && b + c > a)
            {
                shapes.emplace_back(std::make_unique<Triangle>(a, b, c));
                std::cout << "Triangle Added Successfully!" << std::endl;
            }
            else
            {
                std::cout << "Invalid Triangle! The sum of any two sides must be greater than the third." << std::endl;
            }
            break;
        }

        case 4:
        {
            const double side = readPositiveDouble("Enter Side : ");
            shapes.emplace_back(std::make_unique<Square>(side));
            std::cout << "Square Added Successfully!" << std::endl;
            break;
        }

        case 5:
        {
            const double base = readPositiveDouble("Enter Base : ");
            const double side = readPositiveDouble("Enter Side : ");
            const double height = readPositiveDouble("Enter Height : ");
            shapes.emplace_back(std::make_unique<Parallelogram>(base, side, height));
            std::cout << "Parallelogram Added Successfully!" << std::endl;
            break;
        }

        case 6:
        {
            const double a = readPositiveDouble("Enter Parallel Side 1 : ");
            const double b = readPositiveDouble("Enter Parallel Side 2 : ");
            const double c = readPositiveDouble("Enter Side 3 : ");
            const double d = readPositiveDouble("Enter Side 4 : ");
            const double height = readPositiveDouble("Enter Height : ");
            shapes.emplace_back(std::make_unique<Trapezium>(a, b, c, d, height));
            std::cout << "Trapezium Added Successfully!" << std::endl;
            break;
        }

        case 7:
        {
            if (shapes.empty())
            {
                std::cout << "\nNo Shapes Added!" << std::endl;
            }
            else
            {
                std::cout << "\n========== Shape Details ==========" << std::endl;
                for (const auto& shape : shapes)
                {
                    shape->display();
                }
            }
            break;
        }

        case 8:
        {
            if (shapes.empty())
            {
                std::cout << "\nNo Shapes Added!" << std::endl;
            }
            else
            {
                double totalArea = 0.0;
                for (const auto& shape : shapes)
                {
                    totalArea += shape->area();
                }

                std::cout << "\nTotal Area = " << totalArea << std::endl;
            }
            break;
        }

        case 9:
        {
            if (shapes.empty())
            {
                std::cout << "\nNo Shapes Added!" << std::endl;
            }
            else
            {
                double totalPerimeter = 0.0;
                for (const auto& shape : shapes)
                {
                    totalPerimeter += shape->perimeter();
                }

                std::cout << "\nTotal Perimeter = " << totalPerimeter << std::endl;
            }
            break;
        }

        case 10:
        {
            std::cout << "\nThank You for using Shape Calculator!" << std::endl;
            break;
        }

        default:
        {
            std::cout << "\nInvalid Choice! Please Try Again." << std::endl;
        }
        }
    } while (choice != kExitChoice);

    return 0;
}

