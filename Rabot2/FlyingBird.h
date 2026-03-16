#ifndef FLYINGBIRD_H
#define FLYINGBIRD_H

#include "Bird.h"

class FlyingBird : public Bird {
public:
    FlyingBird();

    void fly();
    virtual ~FlyingBird();
};

#endif
