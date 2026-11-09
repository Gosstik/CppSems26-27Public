#include <iostream>

struct C {
  private:
    void Foo(int) { std::cout << 1; }

  public:
    void Foo(float) { std::cout << 2; }
};

int main() {
    // !!! The overload version is selected before the privacy check.

    C c;
    c.Foo(0);     // CE, 'Foo' is a private member of 'C'
    c.Foo(3.14);  // CE, Call to member function 'Foo' is ambiguous
}
