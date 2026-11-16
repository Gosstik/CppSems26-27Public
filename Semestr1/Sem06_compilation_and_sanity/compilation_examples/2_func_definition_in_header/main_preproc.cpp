// preproc without #pragma once

int Common() { return 10; }
int Common() { return 10; }
int Util();

int main() {
    Common();
    Util();
}
