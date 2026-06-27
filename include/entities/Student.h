#pragma once
#include <string>
#include <vector>
#include "core/Person.h"
#include "core/IStorable.h"

// Inheritance: Student kế thừa Person + implement IStorable
class Student : public Person, public IStorable {
private:
    std::string studentId;          // Encapsulation
    std::string departmentId;
    std::vector<std::string> enrolledCourseIds;

public:
    Student(const std::string& name, int age, const std::string& email,
            const std::string& studentId, const std::string& departmentId);
    virtual ~Student() = default;

    // IStorable
    std::string getId() const override;
    bool validate() const override;

    // Person
    std::string getRole() const override;
    std::string getInfo() const override;
    void display() const override;

    // Student-specific
    std::string getDepartmentId() const;
    const std::vector<std::string>& getEnrolledCourses() const;
    void enrollCourse(const std::string& courseId);
    void dropCourse(const std::string& courseId);
    bool isEnrolled(const std::string& courseId) const;
};
