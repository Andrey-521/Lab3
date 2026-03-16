#include "Human.h"
#include <sstream>

Human::Human()
    : surname("Unknown"), name("Unknown"), patronymic("Unknown")
{}

Human::Human(const string& s, const string& n, const string& p)
    : surname(s), name(n), patronymic(p)
{}

string Human::getSurname() const { return surname; }
string Human::getName() const { return name; }
string Human::getPatronymic() const { return patronymic; }

string Human::getSurnameAndInitials() const {
    ostringstream oss;
    oss << surname << " ";
    if (!name.empty()) oss << name[0] << ".";
    if (!patronymic.empty()) oss << patronymic[0] << ".";
    return oss.str();
}

string Human::getFullName() const {
    ostringstream oss;
    oss << surname << " " << name << " " << patronymic;
    return oss.str();
}
