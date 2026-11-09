#include <algorithm>
#include <cstring>
#include <iostream>

class String {
  public:
    String() : String(static_cast<size_t>(0)) {}

    String(const char* str) : String(strlen(str)) {
        std::copy(str, str + size_, data_);
    }

    ~String() { delete[] data_; }

    ////////////////////////////////////////////////////////////////////////////

    // Spaceship operator
    // https://en.cppreference.com/w/cpp/language/default_comparisons

    // std::weak_ordering operator<=>(const String& other) const = default;

    std::weak_ordering operator<=>(const String& other) const {
        size_t min_size = std::min(size_, other.size_);
        for (size_t i = 0; i < min_size; ++i) {
            if (data_[i] == other.data_[i]) {
                continue;
            }
            return (data_[i] < other.data_[i]) ? std::weak_ordering::less
                                               : std::weak_ordering::greater;
        }

        if (size_ == other.size_) {
            return std::weak_ordering::equivalent;
        }
        return (size_ < other.size_) ? std::weak_ordering::less
                                     : std::weak_ordering::greater;
    }

    friend bool operator==(const String& lhs, const String& rhs) {
        if (lhs.size_ != rhs.size_) {
            return false;
        }
        return (lhs <=> rhs) == std::weak_ordering::equivalent;
    }

    // // No need, is generated automatically
    // friend bool operator!=(const String& lhs, const String& rhs) {
    //     return !(lhs == rhs);
    // }

    // End of spaceship operator

  private:
    explicit String(size_t size)
        : data_(new char[size + 1]{}),
          size_(size),
          cap_(size) {}

    char* data_ = nullptr;
    size_t size_ = 0;
    size_t cap_ = 0;
};

int main() {
    String s1;
    String s2;
    std::cout << ("abc" < s2) << '\n';
    std::cout << ("abc" == s2) << '\n';
}
