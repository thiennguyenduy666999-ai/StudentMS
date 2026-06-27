#include "managers/StudentManager.h"
#include "managers/CourseManager.h"
#include "managers/GradeManager.h"
#include "utils/Menu.h"

int main() {
    StudentManager studentMgr;
    CourseManager  courseMgr;
    GradeManager   gradeMgr;

    // Seed dữ liệu mẫu để test ngay
    studentMgr.addUndergraduate("Nguyen Van An", 20, "an@school.edu", "CNTT", 2, "Software Engineering");
    studentMgr.addUndergraduate("Tran Thi Bich", 21, "bich@school.edu", "CNTT", 3, "AI");
    studentMgr.addGraduate("Le Van Cuong", 24, "cuong@school.edu", "CNTT",
                            "Deep Learning in NLP", "GV001");

    courseMgr.addCourse("OOP with C++", 3, "GV001", 30);
    courseMgr.addCourse("Database Systems", 3, "GV002", 35);
    courseMgr.addCourse("Data Structures", 3, "GV001", 40);

    gradeMgr.addGrade("SV001", "CS001", 8.5f, "2024-1");
    gradeMgr.addGrade("SV001", "CS002", 7.0f, "2024-1");
    gradeMgr.addGrade("SV002", "CS001", 9.0f, "2024-1");

    Menu menu(studentMgr, courseMgr, gradeMgr);
    menu.run();

    return 0;
}
