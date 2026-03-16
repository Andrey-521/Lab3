#include <iostream>
#include "Bird.h"
using namespace std;

Bird::Bird() {}

void Bird::breathe() {
    cout << "Bird breathes with lungs." << endl;
}

void Bird::eat() {
    cout << "Bird pecks at food." << endl;
}

void Bird::lay_eggs() {
    cout << "Bird lays eggs." << endl;
}

Bird::~Bird() {}
