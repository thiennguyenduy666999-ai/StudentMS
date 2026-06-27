#pragma once
#include <string>
#include <vector>
#include "core/IPrintable.h"
#include "core/IStorable.h"

class Department : public IPrintable, public IStorable {
private:
    std::string deptId;
    std::string deptName;
    std::string headTeacherId;
    std::vector<std::string> studentIds;
    std::vector<std::string> teacherIds;

public:
    Department(const std::string& deptId, const std::string& deptName,
               const std::string& headTeacherId = "");

    std::string getId() const override;
    bool validate() const override;
    void display() const override;

    std::string getDeptName() const;
    std::string getHeadTeacherId() const;
    int getStudentCount() const;
    int getTeacherCount() const;

    void addStudent(const std::string& studentId);
    void addTeacher(const std::string& teacherId);
    void setHeadTeacher(const std::string& teacherId);
};
