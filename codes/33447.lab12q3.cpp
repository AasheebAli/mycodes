#include <iostream>
using namespace std;
int main() {
 
    float* ptr;
    ptr = new float;
    cout << "enter a float value : "<< endl;
    cin >> *ptr;
    cout << "value : "<<   *ptr << endl;
    cout << "Address : "<<  ptr << endl;
    *ptr = *ptr + 10;
    cout << "Updated value : "<< endl; 

    delete ptr;

    return 0;
}