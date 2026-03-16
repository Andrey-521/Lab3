#ifndef ANIMAL_H
#define ANIMAL_H

class Animal {
public:
    virtual void breathe() = 0;
    virtual void eat() = 0;
    virtual ~Animal();
};

#endif