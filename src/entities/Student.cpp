#include "entities/Student.h"
#include <iostream>
#include <algorithm>

Student::Student(const std::string& name, int age, const std::string& email,
                 const std::string& studentId, const std::string& departmentId)
    : Person(name, age, email), studentId(studentId), departmentId(departmentId) {}

std::string Student::getId()      const { return studentId; }
std::string Student::getDepartmentId() const { return departmentId; }
const std::vector<std::string>& Student::getEnrolledCourses() const { return enrolledCourseIds; }

bool Student::validate() const {
    return !studentId.empty() && !getName().empty() && getAge() > 0;
}

std::string Student::getRole() const { return "Student"; }

std::string Student::getInfo() const {
    return "ID: " + studentId + " | Dept: " + departmentId
         + " | Courses: " + std::to_string(enrolledCourseIds.size());
}

void Student::display() const {
    Person::display();
    std::cout << "  └─ " << getInfo() << "\n";
}

void Student::enrollCourse(const std::string& courseId) {
    if (!isEnrolled(courseId))
        enrolledCourseIds.push_back(courseId);
}

void Student::dropCourse(const std::string& courseId) {
    enrolledCourseIds.erase(
        std::remove(enrolledCourseIds.begin(), enrolledCourseIds.end(), courseId),
        enrolledCourseIds.end()
    );
}

bool Student::isEnrolled(const std::string& courseId) const {
    return std::find(enrolledCourseIds.begin(), enrolledCourseIds.end(), courseId)
           != enrolledCourseIds.end();
}
