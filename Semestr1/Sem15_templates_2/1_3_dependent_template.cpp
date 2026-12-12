#include <array>
#include <iostream>

template <typename T>
struct S {
    template <int N>
    void Foo(int) {}
};

template <>
struct S<double> {
    const int Foo = 1;
};

template <typename T>
void Bar(int x, int y) {
    S<T> s;
    s.Foo<5>(x + y);
}

////////////////////////////////////////////////////////////////////////////////

template <typename T>
struct A {
    template <typename U>
    struct I {};
};

template <typename T>
struct B {
    // implicit 'typename' is a C++20 extension
    A<T>::template I<T>* x;

    // implicit 'template' is a C++17 extension
    // gcc-only: https://clang.llvm.org/cxx_dr_status.html#1812
    typename A<T>::I<T>* y;
};

int main() {
    Bar<double>(2, 3);  // always CE
    // Bar<int>(2, 3);     // CE without 'template'
}
