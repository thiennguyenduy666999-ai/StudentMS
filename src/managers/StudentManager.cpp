#include "managers/StudentManager.h"
#include <iostream>
#include <algorithm>

StudentManager::StudentManager() : nextId(1) {}

std::string StudentManager::generateId() {
    std::string id = "SV" + std::string(3 - std::to_string(nextId).size(), '0') + std::to_string(nextId);
    nextId++;
    return id;
}

void StudentManager::addUndergraduate(
    const std::string& name, int age, const std::string& email,
    const std::string& deptId, int year, const std::string& major)
{
    auto s = std::make_shared<UndergraduateStudent>(
        name, age, email, generateId(), deptId, year, major);
    students.push_back(s);
    std::cout << "✓ Added undergraduate: " << name << " (" << s->getId() << ")\n";
}

void StudentManager::addGraduate(
    const std::string& name, int age, const std::string& email,
    const std::string& deptId, const std::string& thesis, const std::string& advisorId)
{
    auto s = std::make_shared<GraduateStudent>(
        name, age, email, generateId(), deptId, thesis, advisorId);
    students.push_back(s);
    std::cout << "✓ Added graduate: " << name << " (" << s->getId() << ")\n";
}

bool StudentManager::removeStudent(const std::string& id) {
    auto it = std::remove_if(students.begin(), students.end(),
        [&id](const std::shared_ptr<Student>& s){ return s->getId() == id; });
    if (it == students.end()) return false;
    students.erase(it, students.end());
    return true;
}

std::shared_ptr<Student> StudentManager::findById(const std::string& id) const {
    for (auto& s : students)
        if (s->getId() == id) return s;
    return nullptr;
}

std::vector<std::shared_ptr<Student>> StudentManager::findByName(const std::string& name) const {
    std::vector<std::shared_ptr<Student>> result;
    for (auto& s : students)
        if (s->getName().find(name) != std::string::npos)
            result.push_back(s);
    return result;
}

std::vector<std::shared_ptr<Student>> StudentManager::findByDepartment(const std::string& deptId) const {
    std::vector<std::shared_ptr<Student>> result;
    for (auto& s : students)
        if (s->getDepartmentId() == deptId)
            result.push_back(s);
    return result;
}

void StudentManager::listAll() const {
    if (students.empty()) { std::cout << "No students found.\n"; return; }
    for (auto& s : students)
        s->display(); // Polymorphism: gọi đúng display() của Undergraduate/Graduate
}

int StudentManager::getTotalCount() const { return (int)students.size(); }

void StudentManager::enrollStudentInCourse(const std::string& studentId, const std::string& courseId) {
    auto s = findById(studentId);
    if (s) s->enrollCourse(courseId);
}
