#pragma once
#include <iostream>

class Array
{
private:
    int* arr = nullptr;
    int length = 0;
public:
    void createArray(int len);
    
    int getLen();
    int getNum(int index);
    void setNum(int index, int num);
    
    void fillArrayRand(int start, int end);
    
    friend std::ostream& operator<< (std::ostream& out, Array arr);
    friend std::istream& operator>> (std::istream& in, Array arr);
};
