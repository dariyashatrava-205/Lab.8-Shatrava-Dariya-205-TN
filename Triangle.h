#pragma once
#include <cmath>

class Triangle {
protected:
    double a, b, c; // сторони трикутника

public:
    // Конструктор
    Triangle(double a_ = 1, double b_ = 1, double c_ = 1);

    // Метод зміни сторін
    void setSides(double a_, double b_, double c_);

    // Обчислення периметра
    double perimeter() const;

    // Обчислення кутів (в градусах)
    void angles(double& A, double& B, double& C) const;

    // Віртуальний деструктор
    virtual ~Triangle() {}
};

// Похідний клас рівносторонній
class Equilateral : public Triangle {
private:
    double area; // площа

public:
    // Конструктор
    Equilateral(double side);

    // Метод обчислення площі
    void computeArea();

    // Гетер для площі
    double getArea() const { return area; }
};