// ABI

struct A {
    void Foo() {}
};

struct B {
    virtual void Foo() {}
};

// B vtable: | B::type_info | B::Foo() |

static_assert(sizeof(A) == 1);
static_assert(sizeof(B) == 8);
