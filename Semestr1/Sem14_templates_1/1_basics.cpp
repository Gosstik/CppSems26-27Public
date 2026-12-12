#include <iostream>

template <typename T>
void Swap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T Min(T& a, T& b) {  // WRONG
    return a < b ? a : b;
}

// std::vector, std::map<Key, T, Comp>, std::unordered_map<Key, T, Hash, Equal>

int main() {
    int a = 1;
    int b = 2;
    int64_t c = 3;
    Swap(a, b);

    Min(a, b);
    // Min(b, c);           // CE
    // Min<int64_t>(b, c);  // still CE
}
