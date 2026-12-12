#include <iostream>

// override is useful in case we accidentally make a mistake in a method
// signature (forgot const qualifier)

// 'virtual final' function --- to forbid redefinition of function

struct IBase {
    virtual void Foo() const { std::cout << 1 << '\n'; }
};

struct Derived : IBase {
    // virtual void Foo() { std::cout << 2 << '\n'; }  // NOLINT
    void Foo() override { std::cout << 2 << '\n'; }  // NOLINT
};

int main() {
    Derived d;
    IBase& b = d;
    b.Foo();  // ???
}
