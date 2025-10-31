#include "SafeArray.h"

SafeArray::SafeArray(size_t size) : size(size) {
    data = new int[size];
    for (size_t i = 0; i < size; i++)
        data[i] = 0;
}

SafeArray::~SafeArray() {
    delete[] data;
}

int& SafeArray::operator[](size_t index) {
    if (index >= size)
        throw out_of_range("Index out of range");
    return data[index];
}

size_t SafeArray::getSize() const {
    return size;
}
