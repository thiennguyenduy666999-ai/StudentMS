#include "entities/Teacher.h"
#include <iostream>

Teacher::Teacher(const std::string& name, int age, const std::string& email,
                 const std::string& teacherId, const std::string& departmentId,
                 const std::string& specialization)
    : Person(name, age, email), teacherId(teacherId),
      departmentId(departmentId), specialization(specialization) {}

std::string Teacher::getId()   const { return teacherId; }
bool Teacher::validate()       const { return !teacherId.empty() && !getName().empty(); }
std::string Teacher::getRole() const { return "Teacher"; }

std::string Teacher::getInfo() const {
    return "ID: " + teacherId
         + " | Dept: " + departmentId
         + " | Spec: " + specialization
         + " | Courses: " + std::to_string(teachingCourseIds.size());
}

void Teacher::display() const {
    std::cout << "[Teacher] " << getName()
              << " | Age: " << getAge() << "\n";
    std::cout << "  └─ " << getInfo() << "\n";
}

std::string Teacher::getDepartmentId()    const { return departmentId; }
std::string Teacher::getSpecialization()  const { return specialization; }
const std::vector<std::string>& Teacher::getTeachingCourses() const { return teachingCourseIds; }

void Teacher::assignCourse(const std::string& courseId) {
    teachingCourseIds.push_back(courseId);
}
