#include "ArrayVector.h"
#include <iostream>
using namespace std;

ArrayVector::ArrayVector(int cap) {
    capacity = cap;
    n = 0;
    A = new Elem[capacity];   
}
ArrayVector::~ArrayVector() {
    delete[] A;
}
int ArrayVector::size() const {
    return n;
}

bool ArrayVector::empty() const {
    return n == 0;
}
Elem ArrayVector::at(int i) const {
    if (i < 0 || i >= n) {
        cout << "Index out of bounds!" << endl;
        return -1;     
    }
    return A[i];
}

Elem ArrayVector::operator[](int i) const {
    return A[i];
}
void ArrayVector::insert(int i, Elem e) {
    if (i < 0 || i > n) {
        cout << "Insert " << endl;
        return;
    }
    if (n == capacity) {
        cout << "Array is full!" << endl;
        return;
    }
    for (int j = n - 1; j >= i; j--) {
        A[j + 1] = A[j];
    }

    A[i] = e;
    n++;
}

void ArrayVector::erase(int i) {
    if (i < 0 || i >= n) {
        cout << "Erase index out of bounds!" << endl;
        return;
    }
    for (int j = i; j < n - 1; j++) {
        A[j] = A[j + 1];
    }
    n--;
}
