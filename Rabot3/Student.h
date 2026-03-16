#ifndef STUDENT_H
#define STUDENT_H

#include "Human.h"
#include <vector>
#include <string>

class Student : public Human {
    vector<int> grades;
public:
    Student();
    Student(const string& surname, const string& name, const string& patronymic, const vector<int>& grades);

    void addScore(int score);
    double getAverageScore() const;

    string getShortStudentInfo() const;

    string getFullStudentInfo() const;

    const vector<int>& getGrades() const { return grades; }
};

#endif
