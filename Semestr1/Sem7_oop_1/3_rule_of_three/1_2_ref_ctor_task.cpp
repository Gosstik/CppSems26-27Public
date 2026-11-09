#include <iostream>

int x = 0;

struct S {
    S(int& y) { r = y; }

    int& r = x;
};

int main() {
    int y = 1;
    S s(y);
    ++s.r;
    std::cout << x << y << s.r;  // ???
}
