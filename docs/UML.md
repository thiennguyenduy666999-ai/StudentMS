# UML Class Diagram

## PlantUML Source

```plantuml
@startuml StudentMS

skinparam classAttributeIconSize 0
skinparam backgroundColor #FAFAFA
skinparam class {
    BorderColor #555
    ArrowColor  #555
}

interface IPrintable {
    + {abstract} display() : void
}

interface IStorable {
    + {abstract} getId() : string
    + {abstract} validate() : bool
}

abstract class Person {
    - name  : string
    - age   : int
    - email : string
    --
    + getName()  : string
    + getAge()   : int
    + getEmail() : string
    + setName()  : void
    + setEmail() : void
    + {abstract} getRole()  : string
    + {abstract} getInfo()  : string
    + display()  : void
}

class Student {
    - studentId     : string
    - departmentId  : string
    - enrolledCourseIds : vector<string>
    --
    + getId()           : string
    + validate()        : bool
    + getRole()         : string
    + enrollCourse()    : void
    + dropCourse()      : void
    + isEnrolled()      : bool
}

class UndergraduateStudent {
    - year  : int
    - major : string
    --
    + getRole()        : string
    + getMaxCredits()  : int
}

class GraduateStudent {
    - thesisTitle    : string
    - advisorId      : string
    - thesisApproved : bool
    --
    + getRole()       : string
    + approveThesis() : void
}

class Teacher {
    - teacherId      : string
    - departmentId   : string
    - specialization : string
    --
    + getId()          : string
    + getRole()        : string
    + assignCourse()   : void
}

class Course {
    - courseId   : string
    - courseName : string
    - credits    : int
    - maxStudents: int
    --
    + getId()       : string
    + isFull()      : bool
    + addStudent()  : bool
    + removeStudent(): bool
}

class Grade {
    - studentId : string
    - courseId  : string
    - score     : float
    - semester  : string
    --
    + getLetterGrade() : string
    + getGradePoint()  : float
}

class Department {
    - deptId         : string
    - deptName       : string
    - headTeacherId  : string
    --
    + getId()         : string
    + addStudent()    : void
    + addTeacher()    : void
}

class StudentManager {
    - students : vector<shared_ptr<Student>>
    --
    + addUndergraduate() : void
    + addGraduate()      : void
    + findById()         : shared_ptr<Student>
    + findByName()       : vector<...>
    + listAll()          : void
}

class CourseManager {
    - courses : vector<shared_ptr<Course>>
    --
    + addCourse()     : void
    + enrollStudent() : bool
    + findById()      : shared_ptr<Course>
    + listAll()       : void
}

class GradeManager {
    - grades : vector<shared_ptr<Grade>>
    --
    + addGrade()        : void
    + calculateGPA()    : float
    + printTranscript() : void
}

class Menu {
    - studentMgr : StudentManager&
    - courseMgr  : CourseManager&
    - gradeMgr   : GradeManager&
    --
    + run() : void
}

class Utils <<namespace>> {
    + readInt()    : int
    + readString() : string
    + printError() : void
    + printSuccess(): void
}

' Relationships
IPrintable  <|.. Person
IPrintable  <|.. Course
IPrintable  <|.. Grade
IPrintable  <|.. Department

IStorable   <|.. Student
IStorable   <|.. Teacher
IStorable   <|.. Course
IStorable   <|.. Department

Person      <|-- Student
Person      <|-- Teacher

Student     <|-- UndergraduateStudent
Student     <|-- GraduateStudent

StudentManager o-- Student
CourseManager  o-- Course
GradeManager   o-- Grade

Menu --> StudentManager
Menu --> CourseManager
Menu --> GradeManager
Menu ..> Utils

@enduml
```

## Class Count: 15

| # | Class | Type | Layer |
|---|-------|------|-------|
| 1 | `IPrintable` | Interface | Core |
| 2 | `IStorable` | Interface | Core |
| 3 | `Person` | Abstract Class | Core |
| 4 | `Student` | Concrete Class | Entity |
| 5 | `UndergraduateStudent` | Concrete Class | Entity |
| 6 | `GraduateStudent` | Concrete Class | Entity |
| 7 | `Teacher` | Concrete Class | Entity |
| 8 | `Course` | Concrete Class | Entity |
| 9 | `Grade` | Concrete Class | Entity |
| 10 | `Department` | Concrete Class | Entity |
| 11 | `StudentManager` | Manager Class | Manager |
| 12 | `CourseManager` | Manager Class | Manager |
| 13 | `GradeManager` | Manager Class | Manager |
| 14 | `Menu` | UI Class | Utils |
| 15 | `Utils` | Namespace/Helper | Utils |

## OOP Pillars Mapping

### Encapsulation
- Tất cả field đều `private`, truy cập qua `getter/setter`
- `Person`: ẩn `name`, `age`, `email`
- `Student`: ẩn `studentId`, `enrolledCourseIds`
- `Grade`: ẩn `score`, chỉ expose qua `getLetterGrade()` và `getGradePoint()`

### Inheritance
```
Person (abstract)
├── Student
│   ├── UndergraduateStudent   ← thêm year, major, maxCredits
│   └── GraduateStudent        ← thêm thesis, advisor
└── Teacher
```

### Polymorphism
- `display()` được override khác nhau ở: `Person → Student → UndergraduateStudent / GraduateStudent`
- `StudentManager::listAll()` dùng `vector<shared_ptr<Student>>` → gọi đúng `display()` của từng subclass tại runtime
- `getRole()` trả về "Undergraduate" / "Graduate" / "Teacher" tùy object

### Abstraction
- `IPrintable`: ép tất cả class phải implement `display()`
- `IStorable`: ép phải implement `getId()` và `validate()`
- `Person`: pure virtual `getRole()` và `getInfo()` → không thể instantiate trực tiếp
