#pragma once
#include <vector>
#include <memory>
#include <string>
#include "entities/Grade.h"

class GradeManager {
private:
    std::vector<std::shared_ptr<Grade>> grades;

public:
    GradeManager();

    void addGrade(const std::string& studentId, const std::string& courseId,
                  float score, const std::string& semester);

    bool updateGrade(const std::string& studentId, const std::string& courseId,
                     const std::string& semester, float newScore);

    std::vector<std::shared_ptr<Grade>> getGradesByStudent(const std::string& studentId) const;
    std::vector<std::shared_ptr<Grade>> getGradesByCourse(const std::string& courseId) const;

    float calculateGPA(const std::string& studentId) const;
    void printTranscript(const std::string& studentId) const;
    void listAll() const;
};
