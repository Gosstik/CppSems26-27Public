#include <iostream>

struct Base {
  public:
    int x = 1;

    int Bar() {
        std::cout << "Base::Bar()\n";
        return x;
    }

    int Baz() {
        std::cout << "Base::Baz()\n";
        return x;
    }
};

struct Derived : Base {
    int y = 2;

    void Baz() {
        std::cout << "Derived::Baz()\n";
        // Baz();
        Base::Baz();
    }
};

int main() {
    Derived d;
    d.Bar();        // OK
    d.Baz();        // OK
    d.Base::Baz();  // OK
}
