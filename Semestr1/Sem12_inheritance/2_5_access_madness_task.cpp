#include <iostream>

struct Base {
    int c = 42;
};

struct Im : protected Base {};

struct Derived : Im {
    int d = 5;

    void Foo(Im i) {
        Base& b = i;                          // OK
        std::cout << b.c << std::endl;        // OK
        std::cout << i.c << std::endl;        // CE
        std::cout << i.Base::c << std::endl;  // OK !!!
    }
};

int main() {
    Derived d;
    Im i;

    // ??? How to fix CE ?
    Base& b = i;                          // CE
    std::cout << i.Base::c << std::endl;  // CE !!!
    d.Foo(i);

    return 0;
}
