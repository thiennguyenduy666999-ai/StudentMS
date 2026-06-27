#include "entities/UndergraduateStudent.h"
#include <iostream>

UndergraduateStudent::UndergraduateStudent(
    const std::string& name, int age, const std::string& email,
    const std::string& studentId, const std::string& departmentId,
    int year, const std::string& major)
    : Student(name, age, email, studentId, departmentId), year(year), major(major) {}

std::string UndergraduateStudent::getRole() const { return "Undergraduate"; }

std::string UndergraduateStudent::getInfo() const {
    return Student::getInfo()
         + " | Year: " + std::to_string(year)
         + " | Major: " + major;
}

void UndergraduateStudent::display() const {
    std::cout << "[Undergraduate] " << getName()
              << " | Age: " << getAge() << "\n";
    std::cout << "  └─ " << getInfo() << "\n";
}

int UndergraduateStudent::getYear()  const { return year; }
std::string UndergraduateStudent::getMajor() const { return major; }

int UndergraduateStudent::getMaxCredits() const {
    // Năm 1: 18tc, năm 2-3: 24tc, năm 4: 20tc
    if (year == 1) return 18;
    if (year == 4) return 20;
    return 24;
}
