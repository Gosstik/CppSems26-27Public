// Without "private" struct must have Standard-Layout
// This prevents issues with pointer casting and C compatibility
struct Base {
  private:  // try to comment
    double d_; // (1)
    int x_;
    // double d_; // (2)
};

struct Derived : public Base {
    int y;
};

static_assert(sizeof(Base) == 16);
static_assert(sizeof(Derived) == 16); // (1)
static_assert(sizeof(Derived) == 24); // (2)
