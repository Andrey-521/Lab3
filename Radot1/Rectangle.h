#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Figure.h"

class Rectangle : public Figure {
    double *width;
    double *height;
public:
    Rectangle(double w, double h);
    ~Rectangle();

    double CalcArea() const override;
    void Show() const override;
};

#endif
