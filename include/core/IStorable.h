#pragma once
#include <string>

// Interface: Abstraction - bắt buộc class implement phải có getId() và validate()
class IStorable {
public:
    virtual std::string getId() const = 0;
    virtual bool validate() const = 0;
    virtual ~IStorable() = default;
};
