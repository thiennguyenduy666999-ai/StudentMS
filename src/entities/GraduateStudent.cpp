#include "entities/GraduateStudent.h"
#include <iostream>

GraduateStudent::GraduateStudent(
    const std::string& name, int age, const std::string& email,
    const std::string& studentId, const std::string& departmentId,
    const std::string& thesisTitle, const std::string& advisorId)
    : Student(name, age, email, studentId, departmentId),
      thesisTitle(thesisTitle), advisorId(advisorId), thesisApproved(false) {}

std::string GraduateStudent::getRole()  const { return "Graduate"; }

std::string GraduateStudent::getInfo() const {
    std::string status = thesisApproved ? "[Approved]" : "[Pending]";
    return Student::getInfo()
         + " | Thesis: " + thesisTitle + " " + status
         + " | Advisor: " + advisorId;
}

void GraduateStudent::display() const {
    std::cout << "[Graduate] " << getName()
              << " | Age: " << getAge() << "\n";
    std::cout << "  └─ " << getInfo() << "\n";
}

std::string GraduateStudent::getThesisTitle() const { return thesisTitle; }
std::string GraduateStudent::getAdvisorId()   const { return advisorId; }
bool GraduateStudent::isThesisApproved()      const { return thesisApproved; }
void GraduateStudent::approveThesis()               { thesisApproved = true; }
