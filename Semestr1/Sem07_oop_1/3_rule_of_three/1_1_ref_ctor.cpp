#include <iostream>

// How to construct struct that has reference in fields?

struct S {
    // Member initializer list
    S(int& y) : r(y) {
        // r = y;  // !!! does not work
    }

    int& r;
};

int main() {
    int val = 10;
    S s(val);
    std::cout << s.r << '\n';
}
