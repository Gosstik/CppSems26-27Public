// TODO
#include <iostream>

struct String {

    String();

    String(const char*);

    String& operator=(const String& other) & {}

    String& operator+=(const String& other) {
        return *this;
    }

    // String operator+(const String& rhs) {
    //     String res(*this);
    //     res += rhs;
    //     return res;
    // }

};

String operator+(const String& lhs, const String& rhs) {
    String res(lhs);
    res += rhs;
    return res;
}


int main() {
    String s;
    String s1 = s + s;
    String s2 = s + "abc"; // operator+(lhs, rhs), lhs.operator+(rhs)
    String s3 = "abc" + s;

    s + "abc" = s;
}
