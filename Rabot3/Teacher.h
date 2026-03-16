#ifndef TEACHER_H
#define TEACHER_H

#include "Human.h"
#include <vector>
#include <string>

enum class Position {
    Unknown = 0,
    Assistant,
	SeniorLecturer,
    Docent,
    Professor
};

class Teacher : public Human {
    Position position;
    vector<string> subjects;
public:
    Teacher();
    Teacher(const string& surname, const string& name, const string& patronymic, Position pos, const vector<string>& subjects);

    void addSubject(const string& subj);
    const vector<string>& getSubjects() const { return subjects; }
    Position getPosition() const { return position; }

    string getShortTeacherInfo() const;

    string getFullTeacherInfo() const;

    static string positionToString(Position p);
};

#endif
