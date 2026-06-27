#pragma once
#include <string>
#include "core/IPrintable.h"

class Grade : public IPrintable {
private:
    std::string studentId;
    std::string courseId;
    float score;        // 0.0 - 10.0
    std::string semester;

public:
    Grade(const std::string& studentId, const std::string& courseId,
          float score, const std::string& semester);

    void display() const override;

    std::string getStudentId() const;
    std::string getCourseId() const;
    float getScore() const;
    std::string getSemester() const;
    std::string getLetterGrade() const;    // A, B, C, D, F
    float getGradePoint() const;           // 4.0 scale
    void setScore(float score);
};
