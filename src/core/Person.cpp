#include "core/Person.h"
#include <iostream>

Person::Person(const std::string& name, int age, const std::string& email)
    : name(name), age(age), email(email) {}

std::string Person::getName()  const { return name; }
int         Person::getAge()   const { return age; }
std::string Person::getEmail() const { return email; }

void Person::setName(const std::string& n)  { name = n; }
void Person::setEmail(const std::string& e) { email = e; }

void Person::display() const {
    std::cout << "[" << getRole() << "] "
              << name << " | Age: " << age
              << " | Email: " << email << "\n";
}
