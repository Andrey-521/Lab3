#ifndef ELLIPSE_H
#define ELLIPSE_H

#include "Figure.h"

class Ellipse : public Figure {
	double* a;
    double* b;
public:
    Ellipse(double a_, double b_);
    ~Ellipse();

    double CalcArea() const override;
    void Show() const override;
};

#endif