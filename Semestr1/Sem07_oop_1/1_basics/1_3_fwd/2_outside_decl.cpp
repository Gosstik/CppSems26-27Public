// compiler creates that so we can use any method despite its location in struct

struct Node {
    void Foo();
    void Increment();

    int val = 0;
};

/*inline*/ void Node::Foo() {
    Increment();
    Increment();
}

/*inline*/ void Node::Increment() { ++val; }

int main() {}
