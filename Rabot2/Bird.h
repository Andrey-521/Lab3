#ifndef BIRD_H
#define BIRD_H

#include "Animal.h"

class Bird : public Animal {
public:
    Bird();
    virtual void breathe() override;
    virtual void eat() override;
    void lay_eggs();
    virtual ~Bird();
};

#endif
