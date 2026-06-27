#pragma once
#include <string>
#include <vector>
#include "core/Person.h"
#include "core/IStorable.h"

class Teacher : public Person, public IStorable {
private:
    std::string teacherId;
    std::string departmentId;
    std::string specialization;
    std::vector<std::string> teachingCourseIds;

public:
    Teacher(const std::string& name, int age, const std::string& email,
            const std::string& teacherId, const std::string& departmentId,
            const std::string& specialization);

    // IStorable
    std::string getId() const override;
    bool validate() const override;

    // Person - Polymorphism
    std::string getRole() const override;
    std::string getInfo() const override;
    void display() const override;

    std::string getDepartmentId() const;
    std::string getSpecialization() const;
    const std::vector<std::string>& getTeachingCourses() const;
    void assignCourse(const std::string& courseId);
};
