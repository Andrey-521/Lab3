#include "Ellipse.h"
#include <iostream>
#include <cmath>
using namespace std;

const double M_PI = acos(-1.0);

Ellipse::Ellipse(double a_, double b_)
    : Figure("Ellipse")
{
    a = new double(a_);
    b = new double(b_);
}

Ellipse::~Ellipse() {
    delete a;
    delete b;
}

double Ellipse::CalcArea() const {
    return M_PI * (*a) * (*b);
}

void Ellipse::Show() const {
    cout << "Figure: " << GetName()
              << ", a = " << *a << ", b = " << *b << '\n';
}