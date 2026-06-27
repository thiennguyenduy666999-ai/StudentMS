#pragma once
#include "Student.h"

// Inheritance: GraduateStudent cũng kế thừa Student nhưng có thêm thesis
class GraduateStudent : public Student {
private:
    std::string thesisTitle;
    std::string advisorId;
    bool thesisApproved;

public:
    GraduateStudent(const std::string& name, int age, const std::string& email,
                    const std::string& studentId, const std::string& departmentId,
                    const std::string& thesisTitle, const std::string& advisorId);

    // Polymorphism
    std::string getRole() const override;
    std::string getInfo() const override;
    void display() const override;

    std::string getThesisTitle() const;
    std::string getAdvisorId() const;
    bool isThesisApproved() const;
    void approveThesis();
};
