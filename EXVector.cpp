#include <iostream>
#include "ExtendVector.h"
using namespace std;

int main() {
    ExtendVector vec;

    cout << "Inserting elements...\n";
    vec.insert(0, 10);
    vec.insert(1, 20);
    vec.insert(2, 30);
    vec.insert(3, 40);
    vec.insert(4, 50); 

    cout << "\tVector contents: ";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }
    cout << endl;

    cout << "Size: " << vec.size() << endl;

    cout << "Erase index 2...\n";
    vec.erase(2);

    cout << "\tAfter erase: ";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }
    cout << endl;
    cout << "Capacity: " << vec.ArrCap() << endl;

    return 0;
}
