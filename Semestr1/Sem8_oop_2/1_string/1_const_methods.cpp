#include <cstring>
#include <iostream>

class String {
  public:
    String() = default;

    size_t Size() /*const*/ { return size_; }

    char& operator[](size_t index) { return data_[index]; }
    // !!! not simply 'char'
    const char& operator[](size_t index) const { return data_[index]; }

  private:
    char* data_ = nullptr;
    size_t size_ = 0;
    size_t cap_ = 0;
};

int main() {
    const String s;
    std::cout << s.Size();  // Add const qualifier to make it work
}
