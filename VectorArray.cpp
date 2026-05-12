#include <iostream>
#include "ArrayVector.h"
using namespace std;

int main() {
    ArrayVector vec(10);  

    cout << "Inserting elements...\n";
    vec.insert(0, 10);
    vec.insert(1, 20);
    vec.insert(2, 30);
    vec.insert(1, 15);  

    cout << "\tContents: ";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";   
    }
    cout << endl;

    cout << "\tAccess at: " << vec.at(2) << endl;

    cout << "Erasing index 1...\n";
    vec.erase(1);

    cout << "\tAfter erase: ";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }
    cout << endl;

    return 0;
}
