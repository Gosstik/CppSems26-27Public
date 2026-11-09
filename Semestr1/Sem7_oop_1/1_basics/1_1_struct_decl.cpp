#include <iostream>

struct C {};

struct Point {
    int x = 0;
    int y;
    int z = 2;

    int Foo() {
        x = 10;
        return z;
    }
};

int main() {
    {
        // default consctruction
        Point p;
        std::cout << p.y << '\n';  // UB
        p.y = 1;
    }

    {
        // aggregate initialization
        Point p{10, 11, 12};
        std::cout << p.y << '\n';  // 11
    }

    {
        // designated initializers
        Point p{
            .y = 11,
            // .z = 12,
        };
        std::cout << p.Foo() << '\n';  // 2
    }
}
