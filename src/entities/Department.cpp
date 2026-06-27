#include "entities/Department.h"
#include <iostream>

Department::Department(const std::string& deptId, const std::string& deptName,
                       const std::string& headTeacherId)
    : deptId(deptId), deptName(deptName), headTeacherId(headTeacherId) {}

std::string Department::getId()            const { return deptId; }
std::string Department::getDeptName()      const { return deptName; }
std::string Department::getHeadTeacherId() const { return headTeacherId; }
int Department::getStudentCount()          const { return (int)studentIds.size(); }
int Department::getTeacherCount()          const { return (int)teacherIds.size(); }

bool Department::validate() const { return !deptId.empty() && !deptName.empty(); }

void Department::display() const {
    std::cout << "[Dept] " << deptId << " - " << deptName
              << " | Students: " << getStudentCount()
              << " | Teachers: " << getTeacherCount()
              << " | Head: " << (headTeacherId.empty() ? "N/A" : headTeacherId) << "\n";
}

void Department::addStudent(const std::string& id) { studentIds.push_back(id); }
void Department::addTeacher(const std::string& id) { teacherIds.push_back(id); }
void Department::setHeadTeacher(const std::string& id) { headTeacherId = id; }
