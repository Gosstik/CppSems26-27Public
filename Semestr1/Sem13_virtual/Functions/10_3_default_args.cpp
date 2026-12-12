#include <iostream>

struct IBase {
    virtual void Foo(int x = 1) { std::cout << x << 1 << '\n'; }  // NOLINT
};

struct Derived : IBase {
    void Foo(int x = 2) { std::cout << x << 2 << '\n'; }  // NOLINT
};

int main() {
    Derived d;
    IBase& b = d;
    b.Foo();
}
