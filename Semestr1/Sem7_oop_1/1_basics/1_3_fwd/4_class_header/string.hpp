#pragma once

#include <cstddef>

struct String {
    size_t Size();
    size_t Capacity();

    char* data;
    size_t size;
    size_t cap;
};
