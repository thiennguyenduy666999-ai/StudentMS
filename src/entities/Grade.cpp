#include "entities/Grade.h"
#include <iostream>

Grade::Grade(const std::string& studentId, const std::string& courseId,
             float score, const std::string& semester)
    : studentId(studentId), courseId(courseId), score(score), semester(semester) {}

std::string Grade::getStudentId() const { return studentId; }
std::string Grade::getCourseId()  const { return courseId; }
float       Grade::getScore()     const { return score; }
std::string Grade::getSemester()  const { return semester; }
void        Grade::setScore(float s)    { score = s; }

std::string Grade::getLetterGrade() const {
    if (score >= 8.5f) return "A";
    if (score >= 7.0f) return "B";
    if (score >= 5.5f) return "C";
    if (score >= 4.0f) return "D";
    return "F";
}

float Grade::getGradePoint() const {
    if (score >= 8.5f) return 4.0f;
    if (score >= 7.0f) return 3.0f;
    if (score >= 5.5f) return 2.0f;
    if (score >= 4.0f) return 1.0f;
    return 0.0f;
}

void Grade::display() const {
    std::cout << "  Course: " << courseId
              << " | Score: " << score
              << " | Grade: " << getLetterGrade()
              << " | Semester: " << semester << "\n";
}
