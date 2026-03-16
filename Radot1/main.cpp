#include <iostream>
#include <memory>
#include "Figure.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "Ellipse.h"
using namespace std;

// Полиморфная функция для вычисления объема обобщённого цилиндра
double CalcVolume(const Figure* base, double height) {
    return base->CalcArea() * height; // виртуальный вызов CalcArea()
}

int main() {
    cout << "Choose figure to create:\n";
    cout << "1 - Circle\n2 - Rectangle\n3 - Triangle\n4 - Ellipse\n> ";
    int choice;
    if (!(cin >> choice)) return 0;

    Figure* fig = nullptr;

    switch (choice) {
    case 1: {
        double r;
        cout << "Enter radius: ";
        cin >> r;
        fig = new Circle(r);
        break;
    }
    case 2: {
        double w, h;
        cout << "Enter width and height: ";
        cin >> w >> h;
        fig = new Rectangle(w, h);
        break;
    }
    case 3: {
        double b, h;
        cout << "Enter base and height: ";
        cin >> b >> h;
        fig = new Triangle(b, h);
        break;
    }
    case 4: {
        double a, b;
        cout << "Enter a and b (ellipse axes): ";
        cin >> a >> b;
        fig = new Ellipse(a, b);
        break;
    }
    default:
        cout << "Wrong choice.\n";
        return 0;
    }

    // Работа через позднее связывание
    fig->Show();
    double area = fig->CalcArea();
    cout << "Area = " << area << '\n';

    double height;
    cout << "Enter height for generalized cylinder: ";
    cin >> height;
    double volume = CalcVolume(fig, height);
    cout << "Volume of generalized cylinder = " << volume << '\n';

    delete fig;
    return 0;
}
