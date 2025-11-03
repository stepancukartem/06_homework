#include "Vector.h"

using std::cout;
using std::cin;
using std::endl;

Vector::Vector() : arr(nullptr), size(0) {}

Vector::Vector(const int* array, const size_t& size)
{
    this->size = size;
    arr = (size > 0) ? new int[size] : nullptr;
    for (size_t i = 0; i < size; ++i)
        arr[i] = array[i];
}

Vector::Vector(const Vector& other)
{
    size = other.size;
    arr = (size > 0) ? new int[size] : nullptr;
    for (size_t i = 0; i < size; ++i)
        arr[i] = other.arr[i];
}

Vector& Vector::operator=(const Vector& other)
{
    if (this == &other)
        return *this;

    delete[] arr;
    size = other.size;
    arr = (size > 0) ? new int[size] : nullptr;
    for (size_t i = 0; i < size; ++i)
        arr[i] = other.arr[i];
    return *this;
}

Vector::~Vector()
{
    delete[] arr;
}

void Vector::print() const
{
    for (size_t i = 0; i < size; ++i)
        cout << arr[i] << " ";
    cout << endl;
}

size_t Vector::getSize() const
{
    return size;
}

void Vector::pushBack(const int& value)
{
    int* temp = new int[size + 1];
    for (size_t i = 0; i < size; ++i)
        temp[i] = arr[i];
    temp[size] = value;

    delete[] arr;
    arr = temp;
    ++size;
}

void Vector::pushFront(const int& value)
{
    int* temp = new int[size + 1];
    temp[0] = value;
    for (size_t i = 0; i < size; ++i)
        temp[i + 1] = arr[i];

    delete[] arr;
    arr = temp;
    ++size;
}

void Vector::insert(const int& value, const size_t& index)
{
    if (index > size)
        return;

    int* temp = new int[size + 1];
    for (size_t i = 0; i < index; ++i)
        temp[i] = arr[i];

    temp[index] = value;

    for (size_t i = index; i < size; ++i)
        temp[i + 1] = arr[i];

    delete[] arr;
    arr = temp;
    ++size;
}

void Vector::popBack()
{
    if (size == 0)
        return;

    --size;
    int* temp = (size > 0) ? new int[size] : nullptr;
    for (size_t i = 0; i < size; ++i)
        temp[i] = arr[i];

    delete[] arr;
    arr = temp;
}

void Vector::popFront()
{
    if (size == 0)
        return;

    --size;
    int* temp = (size > 0) ? new int[size] : nullptr;
    for (size_t i = 0; i < size; ++i)
        temp[i] = arr[i + 1];

    delete[] arr;
    arr = temp;
}

void Vector::remove(const size_t& index)
{
    if (index >= size)
        return;

    int* temp = (size > 1) ? new int[size - 1] : nullptr;
    for (size_t i = 0, j = 0; i < size; ++i)
    {
        if (i != index)
            temp[j++] = arr[i];
    }

    delete[] arr;
    arr = temp;
    --size;
}

int Vector::find(const int& value) const
{
    for (size_t i = 0; i < size; ++i)
        if (arr[i] == value)
            return static_cast<int>(i);
    return -1;
}

Vector Vector::operator+(const Vector& other) const
{
    Vector result;
    result.size = size + other.size;

    if (result.size == 0)
    {
        result.arr = nullptr;
        return result;
    }

    result.arr = new int[result.size];
    for (size_t i = 0; i < size; ++i)
        result.arr[i] = arr[i];
    for (size_t i = 0; i < other.size; ++i)
        result.arr[size + i] = other.arr[i];

    return result;
}

Vector Vector::operator-(const Vector& other) const
{
    Vector result;
    for (size_t i = 0; i < size; ++i)
    {
        bool found = false;
        for (size_t j = 0; j < other.size; ++j)
        {
            if (arr[i] == other.arr[j])
            {
                found = true;
                break;
            }
        }
        if (!found)
            result.pushBack(arr[i]);
    }
    return result;
}

Vector Vector::operator*(const size_t& n) const
{
    Vector result;
    result.size = size;
    result.arr = (size > 0) ? new int[size] : nullptr;

    for (size_t i = 0; i < size; ++i)
        result.arr[i] = arr[i] * static_cast<int>(n);

    return result;
}

Vector::operator int() const
{
    int sum = 0;
    for (size_t i = 0; i < size; ++i)
        sum += arr[i];
    return sum;
}

Vector::operator char* () const
{
    if (size == 0)
        return nullptr;

    size_t totalLength = size * 12;
    char* buffer = new char[totalLength];
    buffer[0] = '\0';

    for (size_t i = 0; i < size; ++i)
    {
        char temp[16];
        sprintf_s(temp, "%d ", arr[i]);
        strcat_s(buffer, totalLength, temp);
    }
    return buffer;
}
