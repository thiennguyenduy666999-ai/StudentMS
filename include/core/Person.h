#pragma once
#include <string>
#include "IPrintable.h"

// Abstract class: Encapsulation + Abstraction
// Không thể tạo object Person trực tiếp (có pure virtual getRole())
class Person : public IPrintable {
private:
    std::string name;   // Encapsulation: private
    int age;
    std::string email;

public:
    Person(const std::string& name, int age, const std::string& email);
    virtual ~Person() = default;

    // Getters/Setters - Encapsulation
    std::string getName() const;
    int getAge() const;
    std::string getEmail() const;
    void setName(const std::string& name);
    void setEmail(const std::string& email);

    // Pure virtual - Abstraction, buộc subclass phải override
    virtual std::string getRole() const = 0;
    virtual std::string getInfo() const = 0;

    // Polymorphism: override ở mỗi subclass
    void display() const override;
};
