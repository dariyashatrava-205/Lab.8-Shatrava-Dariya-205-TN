#include "Triangle.h"
#include <cmath>
const double PI = 3.14159265358979323846;

Triangle::Triangle(double a_, double b_, double c_) {}

void Triangle::setSides(double a_, double b_, double c_)
{
    a = a_;
    b = b_;
    c = c_;
}

double Triangle::perimeter() const
{
    return a + b + c;
}

void Triangle::angles(double& A, double& B, double& C) const
{
    A = acos((b * b + c * c - a * a) / (2 * b * c)) * 180.0 / PI;
    B = acos((a * a + c * c - b * b) / (2 * a * c)) * 180.0 / PI;
    C = acos((a * a + b * b - c * c) / (2 * a * b)) * 180.0 / PI;
}

Equilateral::Equilateral(double side) {}

void Equilateral::computeArea()
{
    area = (sqrt(3) / 4) * a * a;
}
