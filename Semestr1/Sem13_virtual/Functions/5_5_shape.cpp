#include <iostream>
#include <vector>

// Polymorphism: create vector of shapes and iterate over them.

struct Shape {  // NOLINT
    virtual double Area() const = 0;
    virtual ~Shape() = default;
};

double Shape::Area() const { return 1; }

struct Rectangle : Shape {
    double Area() const override { return 10; }
};

struct Circle : Shape {
    double Area() const override { return 20; }
};

int main() {
    // Shape sh; // CE

    Rectangle r1;
    Rectangle r2;

    Circle c1;
    Circle c2;

    std::vector<Shape*> v;
    v.push_back(&r1);
    v.push_back(&c1);
    v.push_back(&r2);
    v.push_back(&c2);

    for (Shape* s: v) {
        std::cout << s->Area() << '\n';
        // std::cout << s->Shape::Area() << '\n';
    }
}
