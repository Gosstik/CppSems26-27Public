#include <iostream>

struct Point {
public:
    int GetX() { return x_; }

private:
private:
private:
    int x_ = 1;
    int y_ = 2;
    int z_ = 3;
};

// class by default is "private", struct by default is "public".

int main() {
    Point p{1, 2, 3}; // CE
    std::cout << p.GetX() << '\n';
}
