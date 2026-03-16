#ifndef FIGURE_H
#define FIGURE_H

#include <string>
using namespace std;

class Figure {
    string* typeName;
public:
    Figure(const string name);
    virtual ~Figure();

    virtual double CalcArea() const = 0;
    virtual void Show() const = 0;
    
    const string GetName() const;
};

#endif
