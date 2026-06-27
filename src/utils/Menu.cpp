#include "utils/Menu.h"
#include "utils/Utils.h"
#include <iostream>

Menu::Menu(StudentManager& sm, CourseManager& cm, GradeManager& gm)
    : studentMgr(sm), courseMgr(cm), gradeMgr(gm) {}

void Menu::printHeader() const {
    std::cout << "\n╔══════════════════════════════════╗\n";
    std::cout <<   "║   STUDENT MANAGEMENT SYSTEM      ║\n";
    std::cout <<   "╚══════════════════════════════════╝\n";
}

void Menu::printDivider() const {
    std::cout << "──────────────────────────────────\n";
}

void Menu::run() {
    while (true) {
        printHeader();
        std::cout << " 1. Student Management\n";
        std::cout << " 2. Course Management\n";
        std::cout << " 3. Grade Management\n";
        std::cout << " 0. Exit\n";
        printDivider();

        int choice = Utils::readInt("Choice: ");
        switch (choice) {
            case 1: studentMenu(); break;
            case 2: courseMenu();  break;
            case 3: gradeMenu();   break;
            case 0:
                std::cout << "Goodbye!\n";
                return;
            default:
                Utils::printError("Invalid choice.");
        }
    }
}

// ─── Student Menu ───────────────────────────────────────────
void Menu::studentMenu() {
    while (true) {
        Utils::printTitle("Student Management");
        std::cout << " 1. Add Undergraduate\n";
        std::cout << " 2. Add Graduate\n";
        std::cout << " 3. Remove Student\n";
        std::cout << " 4. List All Students\n";
        std::cout << " 5. Search Student\n";
        std::cout << " 0. Back\n";
        printDivider();

        int choice = Utils::readInt("Choice: ");
        if (choice == 0) return;
        switch (choice) {
            case 1: addStudent();    break;
            case 2: {
                // Add Graduate
                std::string name  = Utils::readString("Name: ");
                int age           = Utils::readInt("Age: ");
                std::string email = Utils::readString("Email: ");
                std::string dept  = Utils::readString("Department ID: ");
                std::string thesis= Utils::readString("Thesis title: ");
                std::string adv   = Utils::readString("Advisor ID: ");
                studentMgr.addGraduate(name, age, email, dept, thesis, adv);
                break;
            }
            case 3: removeStudent(); break;
            case 4: listStudents();  break;
            case 5: searchStudent(); break;
            default: Utils::printError("Invalid."); break;
        }
        Utils::pause();
    }
}

void Menu::addStudent() {
    std::cout << "\n--- Add Undergraduate Student ---\n";
    std::string name  = Utils::readString("Name: ");
    int age           = Utils::readInt("Age: ");
    std::string email = Utils::readString("Email: ");
    std::string dept  = Utils::readString("Department ID: ");
    int year          = Utils::readInt("Year (1-4): ");
    std::string major = Utils::readString("Major: ");
    studentMgr.addUndergraduate(name, age, email, dept, year, major);
}

void Menu::removeStudent() {
    std::string id = Utils::readString("Student ID to remove: ");
    if (studentMgr.removeStudent(id))
        Utils::printSuccess("Student removed.");
    else
        Utils::printError("Student not found.");
}

void Menu::listStudents() {
    Utils::printTitle("All Students (" + std::to_string(studentMgr.getTotalCount()) + ")");
    studentMgr.listAll();
}

void Menu::searchStudent() {
    std::string name = Utils::readString("Search by name: ");
    auto results = studentMgr.findByName(name);
    std::cout << results.size() << " result(s):\n";
    for (auto& s : results) s->display();
}

// ─── Course Menu ────────────────────────────────────────────
void Menu::courseMenu() {
    while (true) {
        Utils::printTitle("Course Management");
        std::cout << " 1. Add Course\n";
        std::cout << " 2. List All Courses\n";
        std::cout << " 3. Enroll Student in Course\n";
        std::cout << " 0. Back\n";
        printDivider();

        int choice = Utils::readInt("Choice: ");
        if (choice == 0) return;
        switch (choice) {
            case 1: addCourse();     break;
            case 2: listCourses();   break;
            case 3: enrollStudent(); break;
            default: Utils::printError("Invalid."); break;
        }
        Utils::pause();
    }
}

void Menu::addCourse() {
    std::string name  = Utils::readString("Course name: ");
    int credits       = Utils::readInt("Credits: ");
    std::string tid   = Utils::readString("Teacher ID: ");
    int maxS          = Utils::readInt("Max students: ");
    courseMgr.addCourse(name, credits, tid, maxS);
}

void Menu::listCourses() {
    Utils::printTitle("All Courses (" + std::to_string(courseMgr.getTotalCount()) + ")");
    courseMgr.listAll();
}

void Menu::enrollStudent() {
    std::string sid = Utils::readString("Student ID: ");
    std::string cid = Utils::readString("Course ID: ");
    if (courseMgr.enrollStudent(cid, sid))
        studentMgr.enrollStudentInCourse(sid, cid);
}

// ─── Grade Menu ─────────────────────────────────────────────
void Menu::gradeMenu() {
    while (true) {
        Utils::printTitle("Grade Management");
        std::cout << " 1. Add Grade\n";
        std::cout << " 2. View Transcript\n";
        std::cout << " 3. View GPA\n";
        std::cout << " 0. Back\n";
        printDivider();

        int choice = Utils::readInt("Choice: ");
        if (choice == 0) return;
        switch (choice) {
            case 1: addGrade();       break;
            case 2: viewTranscript(); break;
            case 3: viewGPA();        break;
            default: Utils::printError("Invalid."); break;
        }
        Utils::pause();
    }
}

void Menu::addGrade() {
    std::string sid  = Utils::readString("Student ID: ");
    std::string cid  = Utils::readString("Course ID: ");
    float score      = Utils::readFloat("Score (0-10): ");
    std::string sem  = Utils::readString("Semester (e.g. 2024-1): ");
    gradeMgr.addGrade(sid, cid, score, sem);
}

void Menu::viewTranscript() {
    std::string sid = Utils::readString("Student ID: ");
    gradeMgr.printTranscript(sid);
}

void Menu::viewGPA() {
    std::string sid = Utils::readString("Student ID: ");
    float gpa = gradeMgr.calculateGPA(sid);
    std::cout << "GPA of " << sid << ": " << gpa << " / 4.0\n";
}
