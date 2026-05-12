#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Declare a vector of integers
    vector<int> v;

    // Insert elements
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "Vector contents: ";
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // Access
    cout << "v[1] = " << v[1] << endl;
    cout << "v.at(1) = " << v.at(1) << " (safe)" << endl;

    // Modify element
    v[1] = 50;

    cout << "Modified vector: ";
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // Erase last element
    v.pop_back();

    cout << "After pop_back: ";
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // Show size and capacity
    cout << "Size = " << v.size() << endl;
    cout << "Capacity = " << v.capacity() << endl;

    // Insert many values (shows automatic resizing)
    for (int i = 0; i < 10; i++) {
        v.push_back(i);
    }

    cout << "After adding more values:" << endl;
    cout << "Contents: ";
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "New size = " << v.size() << endl;
    cout << "New capacity = " << v.capacity() << endl;

    return 0;
}
