#include <iostream>
#include "Fish.h"
#include "Bird.h"
#include "FlyingBird.h"
using namespace std;

int main() {
    Fish fish;
    fish.breathe();
    fish.eat();
    fish.swim();

    Bird bird;
    bird.breathe();
    bird.eat();
    bird.lay_eggs();

    FlyingBird fbird;
    fbird.breathe();
    fbird.eat();
    fbird.lay_eggs();
    fbird.fly();

    cout << "---- Polymorphism (LATE binding) ----" << endl;

    Animal* a1 = new Fish();
    a1->breathe();
    a1->eat();
    delete a1;

    Animal* a2 = new FlyingBird();
    a2->breathe();
    a2->eat();
    delete a2;

    Bird* b = new FlyingBird();
    b->lay_eggs();
    b->breathe();
    delete b;

    return 0;
}
