#pragma once
#include <vector>
#include <memory>
#include <string>
#include "entities/Student.h"
#include "entities/UndergraduateStudent.h"
#include "entities/GraduateStudent.h"

// Manager: Encapsulation - gom toàn bộ logic quản lý SV vào 1 nơi
class StudentManager {
private:
    // Dùng pointer đến base class → Polymorphism khi gọi display()/getInfo()
    std::vector<std::shared_ptr<Student>> students;

    int nextId;
    std::string generateId();

public:
    StudentManager();

    void addUndergraduate(const std::string& name, int age, const std::string& email,
                          const std::string& deptId, int year, const std::string& major);

    void addGraduate(const std::string& name, int age, const std::string& email,
                     const std::string& deptId, const std::string& thesis,
                     const std::string& advisorId);

    bool removeStudent(const std::string& studentId);

    // Trả về base pointer → Polymorphism
    std::shared_ptr<Student> findById(const std::string& id) const;
    std::vector<std::shared_ptr<Student>> findByName(const std::string& name) const;
    std::vector<std::shared_ptr<Student>> findByDepartment(const std::string& deptId) const;

    void listAll() const;
    int getTotalCount() const;
    void enrollStudentInCourse(const std::string& studentId, const std::string& courseId);
};
