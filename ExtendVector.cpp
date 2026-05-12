#include "ExtendVector.h"
#include <iostream>
using namespace std;

ExtendVector::ExtendVector() {
    capacity = 2;         
    n = 0;
    A = new Elem[capacity];
}

ExtendVector::~ExtendVector() {
    delete[] A;
}

int ExtendVector::size() const {
    return n;
}

bool ExtendVector::empty() const {
    return n == 0;
}

Elem ExtendVector::at(int i) const {
    if (i < 0 || i >= n) {
        cout << "Index out of bounds!" << endl;
        return -1;
    }
    return A[i];
}

Elem ExtendVector::operator[](int i) const {
    return A[i];
}

void ExtendVector::resize(int newCap) {
    Elem* B = new Elem[newCap];

    for (int i = 0; i < n; i++) {
        B[i] = A[i];
    }

    delete[] A;   
    A = B;
    capacity = newCap;
}

void ExtendVector::insert(int i, Elem e) {
    if (i < 0 || i > n) {
        cout << "Insert index out of bounds!" << endl;
        return;
    }

    if (n == capacity) {
        resize(capacity * 2);
    }

    for (int j = n - 1; j >= i; j--) {
        A[j + 1] = A[j];
    }

    A[i] = e;
    n++;
}

void ExtendVector::erase(int i) {
    if (i < 0 || i >= n) {
        cout << "Erase index out of bounds!" << endl;
        return;
    }

    for (int j = i; j < n - 1; j++) {
        A[j] = A[j + 1];
    }
    n--;

}

Elem ExtendVector::ArrCap() const {
    return capacity;
}