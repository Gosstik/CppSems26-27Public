#include <iostream>

struct S {
    void Foo() { x *= 2; }

    struct Inner {
        bool Test0();

        int val = 2;
    };

    int x = 1;
};

static_assert(sizeof(S) == 4);

bool S::Inner::Test0() { return val == 0; }

int main() {
    S::Inner i;
    std::cout << i.Test0() << '\n';
}
