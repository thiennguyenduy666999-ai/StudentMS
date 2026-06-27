#include "managers/CourseManager.h"
#include <iostream>
#include <algorithm>

CourseManager::CourseManager() : nextId(1) {}

std::string CourseManager::generateId() {
    std::string id = "CS" + std::string(3 - std::to_string(nextId).size(), '0') + std::to_string(nextId);
    nextId++;
    return id;
}

void CourseManager::addCourse(const std::string& name, int credits,
                               const std::string& teacherId, int maxStudents) {
    auto c = std::make_shared<Course>(generateId(), name, credits, teacherId, maxStudents);
    courses.push_back(c);
    std::cout << "✓ Added course: " << name << " (" << c->getId() << ")\n";
}

bool CourseManager::removeCourse(const std::string& id) {
    auto it = std::remove_if(courses.begin(), courses.end(),
        [&id](const std::shared_ptr<Course>& c){ return c->getId() == id; });
    if (it == courses.end()) return false;
    courses.erase(it, courses.end());
    return true;
}

std::shared_ptr<Course> CourseManager::findById(const std::string& id) const {
    for (auto& c : courses)
        if (c->getId() == id) return c;
    return nullptr;
}

std::vector<std::shared_ptr<Course>> CourseManager::findByName(const std::string& name) const {
    std::vector<std::shared_ptr<Course>> result;
    for (auto& c : courses)
        if (c->getCourseName().find(name) != std::string::npos)
            result.push_back(c);
    return result;
}

std::vector<std::shared_ptr<Course>> CourseManager::findByTeacher(const std::string& teacherId) const {
    std::vector<std::shared_ptr<Course>> result;
    for (auto& c : courses)
        if (c->getTeacherId() == teacherId)
            result.push_back(c);
    return result;
}

std::vector<std::shared_ptr<Course>> CourseManager::getAvailableCourses() const {
    std::vector<std::shared_ptr<Course>> result;
    for (auto& c : courses)
        if (!c->isFull()) result.push_back(c);
    return result;
}

void CourseManager::listAll() const {
    if (courses.empty()) { std::cout << "No courses found.\n"; return; }
    for (auto& c : courses) c->display();
}

int CourseManager::getTotalCount() const { return (int)courses.size(); }

bool CourseManager::enrollStudent(const std::string& courseId, const std::string& studentId) {
    auto c = findById(courseId);
    if (!c) { std::cout << "✗ Course not found.\n"; return false; }
    if (!c->addStudent(studentId)) { std::cout << "✗ Course is full.\n"; return false; }
    std::cout << "✓ Enrolled " << studentId << " in " << courseId << "\n";
    return true;
}

bool CourseManager::dropStudent(const std::string& courseId, const std::string& studentId) {
    auto c = findById(courseId);
    if (!c) return false;
    return c->removeStudent(studentId);
}
