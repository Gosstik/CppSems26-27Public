#include <iostream>

////////////////////////////////////////////////////////////////////////////////

struct NodeSimple {
    int i1;
    int i2;
};

static_assert(sizeof(int) == 4);
static_assert(sizeof(NodeSimple) == 8);

////////////////////////////////////////////////////////////////////////////////

struct NodePad {
    int i1;
    // padding 4 bytes
    // int i2;
    NodePad* next;
};

static_assert(sizeof(NodePad*) == 8);
static_assert(sizeof(NodePad) == 16);

////////////////////////////////////////////////////////////////////////////////

struct Flip1 {
    double d;
    int i1;
    int i2;
};

struct Flip2 {
    int i1;
    double d;
    int i2;
};

static_assert(sizeof(Flip1) == 16);
static_assert(sizeof(Flip2) == 24);

////////////////////////////////////////////////////////////////////////////////

struct NodeArr {
    char ch1[5];
    // int ch3[3];  // (1)
    char ch2[3];
    // int ch3[3];  // (2)
};

static_assert(sizeof(NodeArr) == 8);
// static_assert(sizeof(NodeArr) == 24); // with (1) uncommented
// static_assert(sizeof(NodeArr) == 20); // with (2) uncommented

////////////////////////////////////////////////////////////////////////////////

struct S1 {
    int i;
    double d;
};

struct S2 {
    int val;
    double inaccuracy;
};

int main() {
    S1 s1{2, 3.14};
    S2& s2 = reinterpret_cast<S2&>(s1);                   // OK
    std::cout << s2.val << ' ' << s2.inaccuracy << '\n';  // OK
}
