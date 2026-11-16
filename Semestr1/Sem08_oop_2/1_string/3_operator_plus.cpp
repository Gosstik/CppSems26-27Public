#include <algorithm>
#include <cstring>
#include <iostream>

class String {
  public:
    String() = default;

    String(const char* str) : String(strlen(str)) {
        std::copy(str, str + size_ + 1, arr_);
    }

    String(const String& other) : String(other.size_) {
        std::copy(other.arr_, other.arr_ + size_ + 1, arr_);
        std::cout << "Copy\n";
    }

    ~String() {
        std::cout << "Dtor\n";
        delete[] arr_;
    }

    ////////////////////////////////////////////////////////////////////////////

    void PushBack(char c) {
        // ...
    }

    // String& operator+=(const String& other) {
    //     *this = *this + other;
    //     return *this;
    // }

    String& operator+=(const String& other) {
        for (size_t i = 0; i < other.size_; ++i) {
            PushBack(other.arr_[i]);
            // this->PushBack(other.arr_[i]);
        }
        return *this;
    }

    // friend String operator+(const String& s1, const String& s2);

  private:
    String(size_t n) : arr_(new char[n + 1]), size_(n), cap_(n) {}

    char* arr_ = nullptr;
    size_t size_ = 0;
    size_t cap_ = 0;  // cap >= size
};

// !!! operator+ is not a class member or friend

// NRVO
String operator+(const String& s1, const String& s2) {
    String res(s1);
    res += s2;
    return res;
}

// String operator+(String s1, const String& s2) {
//     // String res(s1);
//     return s1 += s2;
// }

////////////////////////////////////////////////////////////////////////////////

int main() {
    String s1("abc");
    String s2("abc");

    String s = s1 + s2;  // s1.operator+(s2);
    // s1 + "abc"; // s1.operator+("abc");
    // "abc" + s1; // operator+("abc", s1)
}
