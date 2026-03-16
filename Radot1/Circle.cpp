#include "Circle.h"
#include <iostream>
#include <cmath>
using namespace std;

const double M_PI = acos(-1.0);

Circle::Circle(double r) : Figure("Circle") {
    radius = new double(r);
}

Circle::~Circle() {
    delete radius;
}

double Circle::CalcArea() const {
    return M_PI * (*radius) * (*radius);
}

void Circle::Show() const {
    cout << "Figure: " << GetName() << "\n";
    cout << "Radius = " << *radius << "\n";
}
