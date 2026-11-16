#include <iostream>

struct Singleton {
  private:
    Singleton() = default;

  public:
    static Singleton* GetPtr() {
        static Singleton obj = Singleton();
        return &obj;
    }

    int x;
};

int main() {
    Singleton* ptr1 = Singleton::GetPtr();
    Singleton* ptr2 = Singleton::GetPtr();
    std::cout << ptr1->x << '\n';
}
