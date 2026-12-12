#include <iostream>

template <typename T>
void Foo(T) {
    std::cout << "T";
}

struct Point {};

// void Foo(S) { std::cout << "S"; }

template <typename T>
void CallFoo(T a, Point b) {
    Foo(a);  // ???
    Foo(b);  // ???
}

void Foo(Point) { std::cout << "S"; }

int main() {
    Point s;
    CallFoo(s, s);
}
