#include "Student.h"
#include <sstream>
#include <iomanip>

Student::Student()
    : Human(), grades()
{}

Student::Student(const string& s, const string& n, const string& p, const vector<int>& g): Human(s, n, p), grades(g)
{}

void Student::addScore(int score) {
    grades.push_back(score);
}

double Student::getAverageScore() const {
    if (grades.empty()) return 0.0;
    double sum = 0.0;
    for (int g : grades) sum += g;
    return sum / grades.size();
}

string Student::getShortStudentInfo() const {
    ostringstream oss;
    oss << getSurnameAndInitials() << " ";
    oss << fixed << setprecision(2) << getAverageScore();
    return oss.str();
}

string Student::getFullStudentInfo() const {
    ostringstream oss;
    oss << getFullName() << ": All ratings:";
    if (!grades.empty()) {
        for (size_t i = 0; i < grades.size(); ++i) {
            oss << (i == 0 ? " " : " ") << grades[i];
        }
    } else {
        oss << " (no ratings)";
    }
    oss << ". Average score: " << fixed << setprecision(2) << getAverageScore();
    return oss.str();
}
