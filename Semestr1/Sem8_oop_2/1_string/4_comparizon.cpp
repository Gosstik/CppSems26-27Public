#include <algorithm>
#include <cstring>

class String {
  public:
    String() = default;

    String(const char* str) : String(strlen(str)) {
        std::copy(str, str + size_ + 1, arr_);
    }

    ~String() { delete[] arr_; }

    const char& operator[](size_t i) const { return arr_[i]; }

    char& operator[](size_t i) { return arr_[i]; }

    size_t Size() const { return size_; }

  private:
    String(size_t n) : arr_(new char[n + 1]), size_(n), cap_(n) {}

    char* arr_ = nullptr;
    size_t size_ = 0;
    size_t cap_ = 0;  // cap >= size
};

////////////////////////////////////////////////////////////////////////////////

// !!! Not class members or friends

bool operator<(const String& lhs, const String& rhs) {
    // size_t min_size = std::min();
    // for () {

    // }
    return false;
}

bool operator>(const String& lhs, const String& rhs) {
    // return !(lhs < rhs);
    return rhs < lhs;
}

bool operator<=(const String& lhs, const String& rhs) { return !(rhs < lhs); }

bool operator==(const String& lhs, const String& rhs) {
    // return !(lhs < rhs) && !(rhs < lhs);
    if (lhs.Size() != rhs.Size()) {
        return false;
    }

    // size_t min_size = std::min();
    // for () {

    // }
    return false;
}

////////////////////////////////////////////////////////////////////////////////

int main() {}
