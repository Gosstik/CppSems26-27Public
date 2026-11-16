#include <iostream>

// struct by default has public inheritance
// class by default has private inheritance

struct Base {
    int x;
};

////////////////////////////////////////////////////////////////////////////////

struct PublicDerived : public Base {
    int y;
};

struct ProtectedDerived : protected Base {
    int y;
};

struct PrivateDerived : private Base {
    int y;
};

////////////////////////////////////////////////////////////////////////////////

// public

void Test(PublicDerived d) {
    std::cout << d.x << '\n';  // OK
}

////////////////////////////////////////////////////////////////////////////////

// protected

void Test(ProtectedDerived d) {
    std::cout << d.x << '\n';  // CE
}

struct S1 : public ProtectedDerived {
    void Baz() {
        std::cout << x << '\n';  // OK
    }
};

////////////////////////////////////////////////////////////////////////////////

// private

struct S2 : public PrivateDerived {
    void Baz() {
        std::cout << x;  // CE
    }
};

////////////////////////////////////////////////////////////////////////////////

int main() {}
