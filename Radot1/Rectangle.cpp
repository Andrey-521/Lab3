#include "Rectangle.h"
#include <iostream>
using namespace std;

Rectangle::Rectangle(double w, double h) : Figure("Rectangle") {
    width  = new double(w);
    height = new double(h);
}

Rectangle::~Rectangle() {
    delete width;
    delete height;
}

double Rectangle::CalcArea() const {
    return (*width) * (*height);
}

void Rectangle::Show() const {
    cout << "Figure: " << GetName() << "\n";
    cout << "Width = " << *width << ", Height = " << *height << "\n";
}
