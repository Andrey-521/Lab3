#include "Figure.h"
using namespace std;

Figure::Figure(const string name) {
    typeName = new string(name);
}

Figure::~Figure() {
    delete typeName;
}

const string Figure::GetName() const {
    return *typeName;
}
