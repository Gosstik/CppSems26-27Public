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

    size_t Size() const { return size_; }
    char* Data() const { return data_; }
    void Clear() {
        // impl...
    }
    void PushBack(char c) {
        // impl...
    }

  private:
    explicit String(size_t size)
        : data_(new char[size + 1]{}),
          size_(size),
          cap_(size) {}

    char* data_ = nullptr;
    size_t size_ = 0;
    size_t cap_ = 0;
};

////////////////////////////////////////////////////////////////////////////////

// utils

namespace detail {

bool IsSpace(char c) {
    return std::isspace(static_cast<unsigned char>(c)) != 0;
}

void IgnoreSpaces(std::istream& istream) {
    using CharTraits = std::istream::traits_type;

    char c = '\0';
    while (istream.good()) {
        c = CharTraits::to_char_type(istream.get());
        if (!IsSpace(c)) {
            istream.unget();
            return;
        }
    }
}

}  // namespace detail

////////////////////////////////////////////////////////////////////////////////

// operator>>()

std::istream& operator>>(std::istream& istream, String& str) {
    using CharTraits = std::istream::traits_type;

    detail::IgnoreSpaces(istream);

    str.Clear();

    char c = '\0';
    while (istream.good()) {
        c = CharTraits::to_char_type(istream.get());
        if (!istream.good()) {
            break;
        }
        if (detail::IsSpace(c)) {
            istream.unget();
            break;
        }
        str.PushBack(c);
    }

    return istream;
}

////////////////////////////////////////////////////////////////////////////////

// operator<<()

std::ostream& operator<<(std::ostream& ostream, const String& str) {
    ostream << str.Data();
    return ostream;
}

////////////////////////////////////////////////////////////////////////////////

int main() {
    String s = s;  // call copy ctor
}
