#include "entities/Course.h"
#include <iostream>
#include <algorithm>

Course::Course(const std::string& courseId, const std::string& courseName,
               int credits, const std::string& teacherId, int maxStudents)
    : courseId(courseId), courseName(courseName), credits(credits),
      teacherId(teacherId), maxStudents(maxStudents) {}

std::string Course::getId()        const { return courseId; }
std::string Course::getCourseName() const { return courseName; }
int  Course::getCredits()          const { return credits; }
std::string Course::getTeacherId() const { return teacherId; }
int  Course::getMaxStudents()      const { return maxStudents; }
int  Course::getCurrentEnrollment() const { return (int)enrolledStudentIds.size(); }
bool Course::isFull()              const { return getCurrentEnrollment() >= maxStudents; }
const std::vector<std::string>& Course::getEnrolledStudents() const { return enrolledStudentIds; }

bool Course::validate() const {
    return !courseId.empty() && !courseName.empty() && credits > 0;
}

void Course::display() const {
    std::cout << "[Course] " << courseId << " - " << courseName
              << " | " << credits << " credits"
              << " | " << getCurrentEnrollment() << "/" << maxStudents << " students"
              << " | Teacher: " << teacherId << "\n";
}

bool Course::addStudent(const std::string& studentId) {
    if (isFull()) return false;
    enrolledStudentIds.push_back(studentId);
    return true;
}

bool Course::removeStudent(const std::string& studentId) {
    auto it = std::find(enrolledStudentIds.begin(), enrolledStudentIds.end(), studentId);
    if (it == enrolledStudentIds.end()) return false;
    enrolledStudentIds.erase(it);
    return true;
}
