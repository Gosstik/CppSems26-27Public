#include <iostream>

struct Point {
public:
    int GetX() { return x_; }

    Point() = default; // !!! if any ctor exist, default is not generated
    Point(int x, int y) {
        x_ = x;
        y_ = y;
    }

private:
    int x_ = 1;
    int y_ = 2;
    int z_ = 3;
};

int main() {
    // If any ctor exists, no aggregate initialization takes place
    Point p1{1, 2, 3}; // still CE

    Point p2(1, 2);
    std::cout << p2.GetX() << '\n';

    Point p3{1, 2}; // !!! works, but that is not an aggregate initialization
}
