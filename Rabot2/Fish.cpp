#include <iostream>
#include "Fish.h"
using namespace std;

Fish::Fish() {}

void Fish::breathe() {
    cout << "Fish breathes through gills." << endl;
}

void Fish::eat() {
    cout << "Fish eats small organisms." << endl;
}

void Fish::swim() {
    cout << "Fish swims." << endl;
}

Fish::~Fish() {}
