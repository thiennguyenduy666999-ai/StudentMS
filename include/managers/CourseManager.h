#pragma once
#include <vector>
#include <memory>
#include <string>
#include "entities/Course.h"

class CourseManager {
private:
    std::vector<std::shared_ptr<Course>> courses;
    int nextId;
    std::string generateId();

public:
    CourseManager();

    void addCourse(const std::string& name, int credits,
                   const std::string& teacherId, int maxStudents = 40);

    bool removeCourse(const std::string& courseId);

    std::shared_ptr<Course> findById(const std::string& id) const;
    std::vector<std::shared_ptr<Course>> findByName(const std::string& name) const;
    std::vector<std::shared_ptr<Course>> findByTeacher(const std::string& teacherId) const;
    std::vector<std::shared_ptr<Course>> getAvailableCourses() const;

    void listAll() const;
    int getTotalCount() const;

    bool enrollStudent(const std::string& courseId, const std::string& studentId);
    bool dropStudent(const std::string& courseId, const std::string& studentId);
};
