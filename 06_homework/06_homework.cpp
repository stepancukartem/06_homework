#include "Vector.h"
#include <iostream>
using std::cout;
using std::endl;

int main()
{
    int a1[] = { 2, 8, 5, 1, 10, 5, 9, 9, 3, 5 };
    int a2[] = { 5, 1, 10, 22, 33, 44 };

    Vector arr(a1, 10);
    Vector splice(a2, 6);

    cout << "arr: ";
    arr.print();

    cout << "splice: ";
    splice.print();

    cout << "\narr + splice = ";
    (arr + splice).print();

    cout << "arr - splice = ";
    (arr - splice).print();

    cout << "arr * 2 = ";
    (arr * 2).print();

    cout << "Sum (int): " << (int)arr << endl;

    char* str = (char*)arr;
    cout << "As string: " << str << endl;
    delete[] str;
}