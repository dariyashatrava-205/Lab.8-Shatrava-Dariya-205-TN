// ConsoleApplication8.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "Triangle.h"
#include<windows.h>

// Функція, що отримує та повертає об'єкт базового класу
Triangle duplicateTriangle(const Triangle& t) {
    Triangle copy = t;
    return copy;
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    // Базовий трикутник
    Triangle t1(3, 4, 5);
    double A, B, C;
    t1.angles(A, B, C);
    std::cout << "Triangle sides: 3, 4, 5\n";
    std::cout << "Angles: " << A << ", " << B << ", " << C << "\n";
    std::cout << "Perimeter: " << t1.perimeter() << "\n\n";

    // Похідний клас рівносторонній
    Equilateral eq(6);
    eq.computeArea();
    Triangle* ptr = &eq; // принцип підстановки
    std::cout << "Equilateral side: 6\n";
    std::cout << "Perimeter via base pointer: " << ptr->perimeter() << "\n";
    std::cout << "Area via derived class: " << eq.getArea() << "\n\n";

    // Використання функції duplicateTriangle
    Triangle t2 = duplicateTriangle(t1);
    std::cout << "Duplicate triangle perimeter: " << t2.perimeter() << "\n";

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
