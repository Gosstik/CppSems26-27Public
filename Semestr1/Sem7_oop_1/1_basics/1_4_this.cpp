#include <iostream>

struct S {
    void Increment() { ++this->x; }

    int Double() {
        this->x = this->x * 2;
        return this->x;
    }

    int x = 1;
};

int main() {
    S s;
    s.Increment();
    s.Double();
    std::cout << s.x << '\n';
}
