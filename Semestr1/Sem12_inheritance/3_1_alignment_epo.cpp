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

struct IBase {
    int a;
};

struct Derived : IBase {
    int b;
};

static_assert(sizeof(IBase) == 4);
static_assert(sizeof(Derived) == 8);

////////////////////////////////////////////////////////////////////////////////

struct Empty {};

struct DerivedEmpty : Empty {
    double y;
};

struct NotDerived {
    Empty e;
    double y;
};

static_assert(sizeof(Empty) == 1);
static_assert(sizeof(DerivedEmpty) == 8);  // Empty Base Optimization
static_assert(sizeof(NotDerived) == 16);

////////////////////////////////////////////////////////////////////////////////

int main() {}
