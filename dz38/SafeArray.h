#pragma once
#include <stdexcept>
using namespace std;

class SafeArray {
    int* data;
    size_t size;

public:
    SafeArray(size_t size);
    ~SafeArray();

    int& operator[](size_t index);
    size_t getSize() const;
};
