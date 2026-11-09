#include <algorithm>
#include <cstring>

class String {
  public:
    String() : String(static_cast<size_t>(0)) {}

    String(size_t n, char c) : String(n) { std::fill(data_, data_ + size_, c); }

    String(const char* str) : String(strlen(str)) {
        std::copy(str, str + size_, data_);
    }

    String(const String& other) : String(other.size_) {
        std::copy(other.data_, other.data_ + other.size_, data_);
    }

    // Copy And Swap
    String& operator=(const String& other) {
        if (this == &other) {
            return *this;
        }
        String copy = other;  // 'other' can be passed by value
        Swap(copy);
        return *this;
    }

    void Swap(String& other) {
        std::swap(data_, other.data_);
        std::swap(size_, other.size_);
        std::swap(cap_, other.cap_);
    }

  private:
    String(size_t size)
        : data_(new char[size + 1]{}),
          size_(size),
          cap_(size) {}

    char* data_ = nullptr;
    size_t size_ = 0;
    size_t cap_ = 0;
};

int main() {
    String s1("abc");
    String s2("def");  // copy ctor
    s2 = s1;
}
