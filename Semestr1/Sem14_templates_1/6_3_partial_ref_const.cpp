#include <iostream>

template <typename T>
struct A {};

// Also partial specialization
template <typename T>
struct A<T&> {
    A() = delete;
};

template <typename T>
struct A<const T> {
    A() = delete;
};

int main() {
    // choose A<T&>, reference has higher priority than const !!!
    A<const int&> a;
}
