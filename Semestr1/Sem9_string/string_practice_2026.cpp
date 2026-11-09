#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cstring>
#include <initializer_list>

// OOP

// 1. Incapsulation (+)
// 2. Polymorphism
// 3. Inheritance

// struct Polygon;

class String {
public:
    String() = default;
    // String() = delete;

    String(size_t n, char c): String(n) {
        std::fill(arr_, arr_ + n, c);
        arr_[n] = '\0';
        std::cout << "Ctor" << '\n';
    }

    String(const char* str): String(strlen(str)) {
        std::copy(str, str + size_ + 1, arr_);
    }

    String(std::initializer_list<char> l): String(l.size()) {
        std::copy(l.begin(), l.end(), arr_);
        arr_[size_] = '\0';
        std::cout << 1 << '\n';
    }

    // copy ctor
    String(const String& other): String(other.size_) {
        std::copy(other.arr_, other.arr_ + size_ + 1, arr_);
        std::cout << "Copy\n";
    }

    // String& operator=(String other) {
    //     // default ctor

    //     delete[] arr_;
    //     arr_ = new char[other.size_ + 1];
    //     std::copy(other.arr_, other.arr_ + size_ + 1, arr_);
    //     size_ = other.size_;
    //     cap_ = other.cap_;
    //     return *this;
    // }

    String& operator=(const String& other) {
        // default ctor
        if (this == &other) {
            return *this;
        }

        // String(other.size_);

        // this->~String();
        delete[] arr_;
        arr_ = new char[other.size_ + 1];
        std::copy(other.arr_, other.arr_ + size_ + 1, arr_);
        size_ = other.size_;
        cap_ = other.cap_;
        return *this;
    }

    // String& operator=(const String& other) = delete;

    const char& operator[](size_t i) const {
        return arr_[i];
    }

    char& operator[](size_t i) {
        return arr_[i];
    }

    size_t Size() const {
        return size_;
    }

    ~String() {
        delete[] arr_;
    }

    void PushBack(char c) {
        // ...
    }

    // String& operator+=(const String& other) {
    //     *this = *this + other;
    //     return *this;
    // }

    String& operator+=(const String& other) {
        for (size_t i = 0; i < other.size_; ++i) {
            PushBack(other[i]);
            // this->PushBack(other[i]);
        }
        return *this;
    }

    // friend String operator+(const String& s1, const String& s2);

private:
    // Member initializer list
    String(size_t n): arr_(new char[n + 1]), size_(n), cap_(n) {}

    char* arr_ = nullptr;
    size_t size_ = 0;
    size_t cap_ = 0; // cap >= size
};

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

bool operator<(const String& lhs, const String& rhs) {
    // size_t min_size = std::min();
    // for () {

    // }
    return false;
}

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

bool operator>(const String& lhs, const String& rhs) {
    // return !(lhs < rhs);
    return rhs < lhs;
}

std::istream& operator>>(std::istream& in, String& s) {
    // ...
}


std::ostream& operator<<(std::ostream& in, const String& s) {
    // ...
}

int main() {
    // S s;
    // const String s1(4, 'b');
    // std::cout << s1[0] << '\n';

    // String s("abc");
    // const String& rs = s;
    // const char& c = rs[0];
    // s[0] = 'b';
    // std::cout << c << '\n';

    String s1("abc");
    String s2("abc");

    String s = s1 + s2; // s1.operator+(s2);
    // s1 + "abc"; // s1.operator+("abc");
    // "abc" + s1; // operator+("abc", s1)

    std::string ss;
    std::cin >> ss;
    std::cin >> s;

    size_t n;
    size_t q;
    if (!(std::cin >> n >> q)) {
        return 0;
    }

    if (!std::cin) {
        return 0;
    }

    // s[0] = 'a';
    // s1[0] = 'a';
    // std::cout << s1.Size() << '\n';
    // String s2(5, 'a');
    // // String s2(s1);

    // s1 = s1;
    // std::cout << s.Size() << '\n';
    // std::string s2{'a', 'b', 'c'};


    // Point p(1);
    // Point p2{1, 2, 3};

    // std::vector<int> v(10);

    // std::string s("aaaaaaaaaaaaaaaaaaaa");
    // std::cout << s.size() << '\n';
    // std::cout << s.capacity() << '\n';
    // std::cout << sizeof(std::string);
    // std::cout << sizeof(String) << '\n';
}
