struct IBase {
    virtual void Foo() = 0;

    int x = 0;
};

struct Derived : IBase {
    void Foo() override {}

    virtual void Bar() {}

    int y = 1;
};

static_assert(sizeof(IBase) == 16);
static_assert(sizeof(Derived) == 16);

// IBase vtable: | IBase::type_info | IBase::Foo() |
// Derived vtable: | Derived::type_info | Derived::Foo() | Derived::Bar() |

// How call works?
// How dynamic_cast works?

int main() {
    IBase* b = new Derived();
    b->Foo();
}
