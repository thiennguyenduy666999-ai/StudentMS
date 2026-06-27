# 🎓 Student Management System

A C++ OOP project demonstrating all four pillars: **Encapsulation**, **Inheritance**, **Polymorphism**, and **Abstraction**.

## 📁 Project Structure

```
StudentMS/
├── include/
│   ├── core/
│   │   ├── IPrintable.h        # Interface (Abstraction)
│   │   ├── IStorable.h         # Interface (Abstraction)
│   │   └── Person.h            # Abstract base class
│   ├── entities/
│   │   ├── Student.h
│   │   ├── UndergraduateStudent.h
│   │   ├── GraduateStudent.h
│   │   ├── Teacher.h
│   │   ├── Course.h
│   │   ├── Grade.h
│   │   └── Department.h
│   ├── managers/
│   │   ├── StudentManager.h
│   │   ├── CourseManager.h
│   │   └── GradeManager.h
│   └── utils/
│       ├── Menu.h
│       └── Utils.h
├── src/
│   ├── core/
│   │   └── Person.cpp
│   ├── entities/
│   │   ├── Student.cpp
│   │   ├── UndergraduateStudent.cpp
│   │   ├── GraduateStudent.cpp
│   │   ├── Teacher.cpp
│   │   ├── Course.cpp
│   │   ├── Grade.cpp
│   │   └── Department.cpp
│   ├── managers/
│   │   ├── StudentManager.cpp
│   │   ├── CourseManager.cpp
│   │   └── GradeManager.cpp
│   └── utils/
│       ├── Menu.cpp
│       └── Utils.cpp
├── docs/
│   └── UML.md
├── main.cpp
├── Makefile
└── README.md
```

## 🏗️ Class Hierarchy (15 classes)

```
IPrintable (interface)
IStorable  (interface)
Person     (abstract) ──→ implements IPrintable
  ├── Student          ──→ implements IStorable
  │   ├── UndergraduateStudent
  │   └── GraduateStudent
  └── Teacher

Course     ──→ implements IPrintable, IStorable
Grade      ──→ implements IPrintable
Department ──→ implements IPrintable

StudentManager
CourseManager
GradeManager

Menu
Utils
```

## ⚙️ Build & Run

```bash
make        # Build project
make run    # Run
make clean  # Clean build
```

Or manually:
```bash
g++ -std=c++17 -Iinclude -o build/sms main.cpp src/**/*.cpp
./build/sms
```

## ✅ OOP Pillars Demonstrated

| Pillar | Where |
|--------|-------|
| Encapsulation | Private fields + getters/setters in all classes |
| Inheritance | UndergraduateStudent, GraduateStudent ← Student ← Person |
| Polymorphism | `virtual display()`, `virtual getInfo()` overridden per class |
| Abstraction | `IPrintable`, `IStorable` interfaces; `Person` abstract class |
