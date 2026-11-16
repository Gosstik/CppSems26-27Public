struct Base {
  public:
    int x;

  protected:
    int y_;

  private:
    int z_;

    // friend struct Derived;
    // friend int main();
};

struct Derived : Base {
    void Foo() {
        Base::x = 1;  // OK
        y_ = 1;       // OK
        z_ = 1;       // CE
    }

    int x;
};

int main() {
    Derived d;
    d.x = 1;
    d.Base::x = 1;
    d.y_ = 1;  // CE, OK only with friend int main();
    d.z_ = 1;  // CE
}
