#include "Triangle.h"
#include <iostream>
using namespace std;

Triangle::Triangle(double b, double h)
    : Figure("Triangle")
{
    base = new double(b);
    height = new double(h);
}

Triangle::~Triangle() {
    delete base;
    delete height;
}

double Triangle::CalcArea() const {
    return 0.5 * (*base) * (*height);
}

void Triangle::Show() const {
    cout << "Figure: " << GetName()
              << ", base = " << *base<< ", height = " << *height << '\n';
}