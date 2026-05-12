#pragma once
typedef int Elem;

class ArrayVector
{
private:
    Elem* A;       
    int capacity;  
    int n;         
public:
    ArrayVector(int cap = 10);     
    ~ArrayVector();                

    int size() const;
    bool empty() const;

    Elem at(int i) const;          
    Elem operator[](int i) const;  

    void insert(int i, Elem e);    
    void erase(int i);             
};

