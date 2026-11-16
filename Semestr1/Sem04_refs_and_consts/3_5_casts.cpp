#include <iostream>

// https://en.cppreference.com/w/cpp/language/static_cast.html
// https://en.cppreference.com/w/cpp/language/const_cast.html
// https://en.cppreference.com/w/cpp/language/reinterpret_cast.html
// https://en.cppreference.com/w/cpp/language/explicit_cast.html

// sudo grep -R "const_cast<" /usr/include/c++/13/bits/ | wc -l

int main() {
    // 0. implicit cast
    // 1. static_cast
    // 2. reinterpret_cast
    // 3. const_cast

    {
        // 4. c-style cast
        // https://en.cppreference.com/cpp/language/explicit_cast
        // 4.1 const_cast
        // 4.2 static_cast
        // 4.3 const_cast<>(static_cast<>)
        // 4.4 reinterpret_cast
        // 4.5 const_cast<>(reinterpret_cast<>)

        double x = 10;
        int v1 = double(x);
        int v2 = (double)x;
    }

    {
        // Brace/List Initialization
        // https://en.cppreference.com/w/cpp/language/list_initialization.html
        int64_t val = 1;
        int a = int(val);  // OK, may overflow and cause UB
        int b = int{val};  // CE, narrowing conversion
    }

    // 5. dynamic_cast
    // ???
}
