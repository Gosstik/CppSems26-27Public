#include <iostream>

struct Granny {
    // friend struct Son;
    // friend int main();
    void Foo() {}
    int x;
};

struct Mom : private Granny {
    // friend struct Son;
    // friend int main();
    int x;
};

struct Son : Mom {
    int x;
};

int main() {
    Son s{};
    std::cout << s.Granny::x << '\n';  // ???
}
