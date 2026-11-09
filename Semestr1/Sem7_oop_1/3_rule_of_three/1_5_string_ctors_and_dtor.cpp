// 1. String() = default; (explicitly defined, implicitly declared)
// 2. String(count, ch) - memset/std::fill - AVX instructions
// 3. String(const char*) - memcpy/std::copy
// 4. Delegated constructors - String(size_t)
// 5. std::initializer_list
// 6. dtor

// Constructor == ctor
// Destructor == dtor

#include <cstring>
#include <iostream>

class String {
  public:
    // String() = default;
    String() : String(static_cast<size_t>(0)) {}

    String(size_t sz, char l) : String(sz) {
        std::fill(buf_, buf_ + sz, l);
        // for (size_t i = 0; i < sz; ++i) {
        //     buf_[i] = l; // *(buf + i) = l;
        // }
        buf_[sz] = '\0';
    }

    String(const char* str) : String(strlen(str)) {
        std::copy(str, str + size_ + 1, buf_);
        // for (size_t i = 0; i <= size_; ++i) {
        //     buf_[i] = str[i]; // *(buf + i) = l;
        // }
    }

    ~String() { delete[] buf_; }

  private:
    String(size_t sz) : size_(sz), cap_(sz), buf_(new char[sz + 1]) {}

    size_t size_ = 0;
    size_t cap_ = 0;
    char* buf_ = nullptr;
};

int main() {}
