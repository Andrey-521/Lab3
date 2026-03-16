#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include <iomanip>
#include "Student.h"
#include "Teacher.h"


void saveStudents(const vector<Student>& students, const string& filename) {
    ofstream ofs(filename);
    if (!ofs) {
        cerr << "Failed to open file for writing: " << filename << "\n";
        return;
    }
    ofs << students.size() << "\n";
    for (const auto& s : students) {
        ofs << s.getSurname() << '\n'
            << s.getName() << '\n'
            << s.getPatronymic() << '\n';
        const auto& grades = s.getGrades();
        ofs << grades.size();
        for (int g : grades) ofs << ' ' << g;
        ofs << '\n';
    }
}

vector<Student> loadStudents(const string& filename) {
    vector<Student> res;
    ifstream ifs(filename);
    if (!ifs) {
        cerr << "Failed to open file for reading: " << filename << "\n";
        return res;
    }
    size_t n;
    ifs >> n;
    string tmp;
    getline(ifs, tmp);
    for (size_t i = 0; i < n; ++i) {
        string sname, name, pname;
        getline(ifs, sname);
        getline(ifs, name);
        getline(ifs, pname);
        size_t gcount;
        ifs >> gcount;
        vector<int> grades;
        for (size_t j = 0; j < gcount; ++j) {
            int g; ifs >> g; grades.push_back(g);
        }
        getline(ifs, tmp);
        res.emplace_back(sname, name, pname, grades);
    }
    return res;
}

void saveTeachers(const vector<Teacher>& teachers, const string& filename) {
    ofstream ofs(filename);
    if (!ofs) {
		cerr << "Failed to open file for writing: " << filename << "\n";
        return;
    }
    ofs << teachers.size() << "\n";
    for (const auto& t : teachers) {
        ofs << t.getSurname() << '\n'
            << t.getName() << '\n'
            << t.getPatronymic() << '\n'
            << static_cast<int>(t.getPosition()) << '\n';
        const auto& subs = t.getSubjects();
        ofs << subs.size() << '\n';
        for (const auto& sub : subs) ofs << sub << '\n';
    }
}

vector<Teacher> loadTeachers(const string& filename) {
    vector<Teacher> res;
    ifstream ifs(filename);
    if (!ifs) {
        cerr << "Failed to open file for reading: " << filename << "\n";
        return res;
    }
    size_t n;
    ifs >> n;
    string tmp;
    getline(ifs, tmp);
    for (size_t i = 0; i < n; ++i) {
        string sname, name, pname;
        getline(ifs, sname);
        getline(ifs, name);
        getline(ifs, pname);
        int posInt;
        ifs >> posInt;
        size_t subcount;
        ifs >> subcount;
        getline(ifs, tmp);
        vector<string> subs;
        for (size_t j = 0; j < subcount; ++j) {
            string sub;
            getline(ifs, sub);
            subs.push_back(sub);
        }
        res.emplace_back(sname, name, pname, static_cast<Position>(posInt), subs);
    }
    return res;
}

int main() {
    // создаём примеры (10 студентов, 10 преподавателей)
    vector<Student> students;
    students.emplace_back("Ivanov", "Ivan", "Ivanovich", vector<int>{4,5,3});
    students.emplace_back("Petrov", "Peter", "Petrovich", vector<int>{5,5,4,5});
    students.emplace_back("Sidorov", "Sidor", "Sidorovich", vector<int>{2,3});
    students.emplace_back("Kuznetsova", "Anna", "Petrovna", vector<int>{4,4,4});
    students.emplace_back("Morozov", "Dmitry", "Alekseevich", vector<int>{3,2,3});
    students.emplace_back("Novikova", "Elena", "Igorevna", vector<int>{5,5,5,5});
    students.emplace_back("Belykh", "Nikolai", "Sergeevich", vector<int>{3,3});
    students.emplace_back("Smirnova", "Olga", "Vladimirovna", vector<int>{4,5,5});
    students.emplace_back("Orlov", "Vasily", "Pavlovich", vector<int>{1,2,2});
    students.emplace_back("Vasilyeva", "Maria", "Dmitrievna", vector<int>{4,4,5,4});

    vector<Teacher> teachers;
    teachers.emplace_back("Alekseev", "Igor", "Petrovich", Position::Docent, vector<string>{"Mathematics","Physics"});
    teachers.emplace_back("Borisova", "Natalia", "Ivanovna", Position::SeniorLecturer, vector<string>{"Story"});
    teachers.emplace_back("ВOlkov", "Roman", "Yuryevich", Position::Assistant, vector<string>{"Computer Science","Programming","OS"});
    teachers.emplace_back("Gromova", "Svetlana", "Andreevna", Position::Professor, vector<string>{"Philosophy","Ethics","Logic","Cultural Studies"});
    teachers.emplace_back("Danilov", "Pavel", "Mikhailovich", Position::Docent, vector<string>{"Databases"});
    teachers.emplace_back("Efimova", "Lyudmila", "Sergeevna", Position::Assistant, vector<string>{});
    teachers.emplace_back("Zhukov", "Oleg", "Nikolaevich", Position::Professor, vector<string>{"Algebra","Geometry","Topology","Analysis","Differential Equations"});
    teachers.emplace_back("Zaitseva", "Irina", "Pavlovna", Position::SeniorLecturer, vector<string>{"Russian language"});
    teachers.emplace_back("Ivanov", "Alexander", "Ilyich", Position::Docent, vector<string>{"Electronics","Radio Engineering"});
    teachers.emplace_back("Krylov", "Maxim", "Petrovich", Position::Assistant, vector<string>{"Programming"});

    // сохраняем в файлы
    saveStudents(students, "students.txt");
    saveTeachers(teachers, "teachers.txt");

    // загружаем обратно (демонстрация работы)
    auto studentsLoaded = loadStudents("students.txt");
    auto teachersLoaded = loadTeachers("teachers.txt");
	    // 1) краткая информация обо всех студентах, у которых средний бал больше 4
    cout << "Students with an average grade > 4:\n";
    for (const auto& s : studentsLoaded) {
        if (s.getAverageScore() > 4.0) cout << "  " << s.getShortStudentInfo() << "\n";
    }
    cout << "\n";

    // 2) краткая информация обо всех студентах, у которых средний бал меньше 3
    cout << "Students with an average grade < 3:\n";
    for (const auto& s : studentsLoaded) {
        if (s.getAverageScore() < 3.0) cout << "  " << s.getShortStudentInfo() << "\n";
    }
    cout << "\n";

    // 3) полная информация о студенте, у которого больше всего оценок
    auto itMaxGrades = max_element(studentsLoaded.begin(), studentsLoaded.end(),
        [](const Student& a, const Student& b){ return a.getGrades().size() < b.getGrades().size(); });
    if (itMaxGrades != studentsLoaded.end()) {
        cout << "The student with the most grades:\n  " << itMaxGrades->getFullStudentInfo() << "\n\n";
    }

    // 4) краткая информация обо всех доцентах
    cout << "Brief information about all associate professors:\n";
    for (const auto& t : teachersLoaded) {
        if (t.getPosition() == Position::Docent) cout << "  " << t.getShortTeacherInfo() << "\n";
    }
    cout << "\n";

    // 5) полная информация о профессоре, у которого больше всего предметов
    auto itProfMax = max_element(teachersLoaded.begin(), teachersLoaded.end(),
        [](const Teacher& a, const Teacher& b){ return a.getSubjects().size() < b.getSubjects().size(); });
    if (itProfMax != teachersLoaded.end()) {
        // проверим, что это профессор (если нет, всё равно покажем самого большого по предметам)
        cout << "Teacher with the most subjects (full info):\n  "
                  << itProfMax->getFullTeacherInfo() << "\n\n";
    }

    // 6) полная информация обо всех преподавателях
    cout << "Full information about all teachers:\n";
    for (const auto& t : teachersLoaded) {
        cout << "  " << t.getFullTeacherInfo() << "\n";
    }

    return 0;
}
