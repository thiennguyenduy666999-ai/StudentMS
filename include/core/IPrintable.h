#pragma once

// Interface: Abstraction - bắt buộc mọi class implement phải có display()
class IPrintable {
public:
    virtual void display() const = 0;
    virtual ~IPrintable() = default;
};
