#ifndef TALLER_3_DYNAMICARRAY_H
#define TALLER_3_DYNAMICARRAY_H

#pragma once
#include <stdexcept>

template <typename T>
class DynamicArray {
    T* data;
    int sz, cap;

    void grow() {
        cap = cap == 0 ? 4 : cap * 2;
        T* nd = new T[cap];
        for (int i = 0; i < sz; i++) nd[i] = data[i];
        delete[] data;
        data = nd;
    }

public:
    DynamicArray() : data(nullptr), sz(0), cap(0) {}
    ~DynamicArray() { delete[] data; }

    void push_back(const T& v) {
        if (sz == cap) grow();
        data[sz++] = v;
    }

    T pop_back() { return data[--sz]; }

    int size() const { return sz; }
    bool empty() const { return sz == 0; }

    T& at(int i) { return data[i]; }
    const T& at(int i) const { return data[i]; }

    bool contains(const T& v) const {
        for (int i = 0; i < sz; i++) if (data[i] == v) return true;
        return false;
    }

    void remove_first(const T& v) {
        for (int i = 0; i < sz; i++) {
            if (data[i] == v) {
                for (int j = i; j < sz - 1; j++) data[j] = data[j + 1];
                sz--;
                return;
            }
        }
    }
};


#endif //TALLER_3_DYNAMICARRAY_H