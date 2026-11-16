// #pragma once

struct S;

struct S {
    int Foo() {
        val += 1;
        return val;
    }

    int val = 0;
};

// void DoubleVal(int& val) { val *= 2; }
