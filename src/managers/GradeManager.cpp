#include "managers/GradeManager.h"
#include <iostream>
#include <iomanip>
#include <numeric>

GradeManager::GradeManager() {}

void GradeManager::addGrade(const std::string& studentId, const std::string& courseId,
                             float score, const std::string& semester) {
    grades.push_back(std::make_shared<Grade>(studentId, courseId, score, semester));
    std::cout << "✓ Grade added for " << studentId << " in " << courseId << "\n";
}

bool GradeManager::updateGrade(const std::string& studentId, const std::string& courseId,
                                const std::string& semester, float newScore) {
    for (auto& g : grades) {
        if (g->getStudentId() == studentId &&
            g->getCourseId()  == courseId  &&
            g->getSemester()  == semester) {
            g->setScore(newScore);
            return true;
        }
    }
    return false;
}

std::vector<std::shared_ptr<Grade>> GradeManager::getGradesByStudent(const std::string& studentId) const {
    std::vector<std::shared_ptr<Grade>> result;
    for (auto& g : grades)
        if (g->getStudentId() == studentId) result.push_back(g);
    return result;
}

std::vector<std::shared_ptr<Grade>> GradeManager::getGradesByCourse(const std::string& courseId) const {
    std::vector<std::shared_ptr<Grade>> result;
    for (auto& g : grades)
        if (g->getCourseId() == courseId) result.push_back(g);
    return result;
}

float GradeManager::calculateGPA(const std::string& studentId) const {
    auto sg = getGradesByStudent(studentId);
    if (sg.empty()) return 0.0f;
    float total = 0.0f;
    for (auto& g : sg) total += g->getGradePoint();
    return total / (float)sg.size();
}

void GradeManager::printTranscript(const std::string& studentId) const {
    auto sg = getGradesByStudent(studentId);
    std::cout << "=== Transcript: " << studentId << " ===\n";
    if (sg.empty()) { std::cout << "No grades found.\n"; return; }
    for (auto& g : sg) g->display();
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "GPA: " << calculateGPA(studentId) << " / 4.0\n";
}

void GradeManager::listAll() const {
    for (auto& g : grades) g->display();
}
