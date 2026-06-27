#pragma once
#include "Student.h"

// Inheritance: thêm 1 tầng kế thừa từ Student
class UndergraduateStudent : public Student {
private:
    int year;           // Năm học (1-4)
    std::string major;

public:
    UndergraduateStudent(const std::string& name, int age, const std::string& email,
                         const std::string& studentId, const std::string& departmentId,
                         int year, const std::string& major);

    // Polymorphism: override getRole và display theo loại SV
    std::string getRole() const override;
    std::string getInfo() const override;
    void display() const override;

    int getYear() const;
    std::string getMajor() const;
    int getMaxCredits() const; // Trả về tín chỉ tối đa theo năm học
};
