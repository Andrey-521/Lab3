#include "Teacher.h"
#include <sstream>

Teacher::Teacher()
    : Human(), position(Position::Unknown), subjects()
{}

Teacher::Teacher(const string& s, const string& n, const string& p, Position pos, const vector<string>& subs)
    : Human(s, n, p), position(pos), subjects(subs)
{}

void Teacher::addSubject(const string& subj) {
    subjects.push_back(subj);
}

string Teacher::positionToString(Position p) {
    switch (p) {
        case Position::Assistant: return "assistant";
        case Position::SeniorLecturer: return "senior lecturer";
        case Position::Docent: return "associate professor";
        case Position::Professor: return "professor";
        default: return "Unknown";
    }
}

string Teacher::getShortTeacherInfo() const {
    ostringstream oss;
    oss << getSurnameAndInitials() << " " << positionToString(position)
        << ". Number of items: " << subjects.size();
    return oss.str();
}

string Teacher::getFullTeacherInfo() const {
    ostringstream oss;
    oss << getFullName() << ": " << positionToString(position) << ". All items:";
    if (!subjects.empty()) {
        for (size_t i = 0; i < subjects.size(); ++i) {
            oss << (i == 0 ? " " : ", ") << subjects[i];
        }
    } else {
        oss << " (no items)";
    }
    return oss.str();
}
