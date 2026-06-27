#pragma once
#include "managers/StudentManager.h"
#include "managers/CourseManager.h"
#include "managers/GradeManager.h"

// Console UI - tách biệt hoàn toàn với logic nghiệp vụ
class Menu {
private:
    StudentManager& studentMgr;
    CourseManager&  courseMgr;
    GradeManager&   gradeMgr;

    void printHeader() const;
    void printDivider() const;

    // Sub-menus
    void studentMenu();
    void courseMenu();
    void gradeMenu();
    void searchMenu();

    // Student actions
    void addStudent();
    void removeStudent();
    void listStudents();
    void searchStudent();

    // Course actions
    void addCourse();
    void listCourses();
    void enrollStudent();

    // Grade actions
    void addGrade();
    void viewTranscript();
    void viewGPA();

public:
    Menu(StudentManager& sm, CourseManager& cm, GradeManager& gm);
    void run();
};
