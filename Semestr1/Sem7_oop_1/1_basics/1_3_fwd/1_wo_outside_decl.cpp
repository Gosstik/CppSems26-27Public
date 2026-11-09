// fwd - forward declaration

struct Node {
    void Foo() {
        Increment();  // can use despite Increment() is declared below
        Increment();
    }

    void Increment() {
        ++val;  // can use despite val declared below in the scruct
    }

    int val = 0;
};

int main() {}
