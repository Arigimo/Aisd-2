#include <iostream>
#include "Array.h"

using namespace std;

void Array::createArray(int len)
{
    if (arr == nullptr)
    {
        delete [] arr;
    }
    length = len;
    arr = new int [len];
}

void Array::fillArrayRand(int start, int end)
{
    for (int i = 0; i < length; ++i)
    {
        arr[i] = rand() % (end - start + 1) + start;
    }
}

int Array::getLen()
{
    return length;
}

int Array::getNum(int index)
{
    return arr[index];
}

void Array::setNum(int index, int num)
{
    arr[index] = num;
}

ostream& operator<<(ostream& os, Array arr)
{
    cout << "[";
    for (int i = 0; i < arr.length; ++i)
    {
        cout << " " <<  arr.getNum(i) << " ";
    }
    cout << "]";
    return os;
}

istream& operator>>(istream& is, Array arr)
{
    int num;
    for (int i = 0; i < arr.length; ++i)
    {
        is >> num;
        arr.setNum(i, num);
    }
    return is;
}


