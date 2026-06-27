#pragma once
#include <string>
#include <vector>
#include "core/IPrintable.h"
#include "core/IStorable.h"

class Course : public IPrintable, public IStorable {
private:
    std::string courseId;
    std::string courseName;
    int credits;
    std::string teacherId;
    int maxStudents;
    std::vector<std::string> enrolledStudentIds;

public:
    Course(const std::string& courseId, const std::string& courseName,
           int credits, const std::string& teacherId, int maxStudents = 40);

    // IStorable
    std::string getId() const override;
    bool validate() const override;

    // IPrintable - Polymorphism
    void display() const override;

    std::string getCourseName() const;
    int getCredits() const;
    std::string getTeacherId() const;
    int getMaxStudents() const;
    int getCurrentEnrollment() const;
    bool isFull() const;
    const std::vector<std::string>& getEnrolledStudents() const;

    bool addStudent(const std::string& studentId);
    bool removeStudent(const std::string& studentId);
};
