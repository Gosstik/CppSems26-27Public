// Difference: accessible and visible

// !!! Try using with field.

struct Base {
//   private:  // Try with uncommented public 'using Base::Foo' in Derived
  public:
    void Foo() {}
    void Foo(int) {}
};

struct Derived : Base {
  private:
    void Foo() {}

    //   public:
    //     using Base::Foo; // !!! no CE despite definition Derived::Foo()
};

int main() {
    Derived d;
    d.Foo();  // CE
    d.Base::Foo();
    d.Foo(1);  // CE
}
