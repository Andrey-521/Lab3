#ifndef HUMAN_H
#define HUMAN_H

#include <string>
using namespace std;

class Human {
protected:
    string surname;
    string name;
    string patronymic;
public:
    Human();
    Human(const string& surname, const string& name, const string& patronymic);
    virtual ~Human() = default;

    string getSurname() const;
    string getName() const;
    string getPatronymic() const;

    string getSurnameAndInitials() const;

    string getFullName() const;
};

#endif
