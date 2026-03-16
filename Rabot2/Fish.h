#ifndef FISH_H
#define FISH_H

#include "Animal.h"

class Fish : public Animal {
public:
    Fish();
    virtual void breathe() override;
    virtual void eat() override;
    void swim();
    virtual ~Fish();
};

#endif
