#include <deque>
#include <iostream>

// Container adapters: stack, queue

template <typename T, template <typename> class C = std::deque>
struct Stack {
    C<T> v;
};

int main() {
    Stack<int> s;               // OK
    Stack<int, std::deque> s2;  // OK
}
