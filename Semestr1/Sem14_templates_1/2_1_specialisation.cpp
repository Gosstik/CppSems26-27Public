#include <iostream>

// See https://cppinsights.io/

// Example of specialization in stl ? --- vector<bool>

template <typename T>
void Print(T) {
    std::cout << 1 << '\n';
}

template <>
void Print<int>(int) {
    std::cout << 2 << '\n';
}

template <>
void Print<>(int64_t) {  // OK, template args are deduced from args
    std::cout << 3 << '\n';
}

void Print(int) { std::cout << 3 << '\n'; }

int main() {
    int x = 1;
    Print(x);

    int64_t y = 2;
    Print(2);

    // Print(1.0);
}
