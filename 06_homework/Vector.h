#pragma once
#include <iostream>
#include <cstring>


class Vector
{
private:
    int* arr;
    size_t size;

public:

    Vector();
    Vector(const int* array, const size_t& size);
    Vector(const Vector& other);
    Vector& operator=(const Vector& other);

    ~Vector();

    void print() const;
    size_t getSize() const;

    void pushBack(const int& value);
    void pushFront(const int& value);
    void insert(const int& value, const size_t& index);
    void popBack();
    void popFront();
    void remove(const size_t& index);
    int find(const int& value) const;

    Vector operator+(const Vector& other) const;
    Vector operator-(const Vector& other) const;
    Vector operator*(const size_t& n) const;

    explicit operator int() const;
    explicit operator char* () const;
};