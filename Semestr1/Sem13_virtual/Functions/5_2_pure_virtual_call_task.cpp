#include <iostream>

struct Base {  // NOLINT
    virtual void Virt() = 0;

    void Foo() {  // NOLINT
        std::cout << "f\n";
        Virt();  // ???
        // Base::Virt(); // ???
    }

    Base() {
        std::cout << "Base\n";
        // Virt(); // ???
        Foo();
    }

    virtual ~Base() = default;
};

void Base::Virt() { std::cout << "Base::Virt()\n"; }

struct Derived : Base {
    void Virt() override {
        std::cout << "Derived::Virt()\n";
    }

    Derived() { std::cout << "Derived()\n"; };
};

int main() {
    // Derived d;
    Base& b = *new Derived();
    b.Virt();
}
