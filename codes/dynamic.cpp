/*dynamicarray*/

#include <iostream>
using namespace std;

int* createArray(int n) {
    int* arr = new int[n];   // allocate dynamic array
    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }
    return arr;  // return pointer to array
}

void printArray(int* arr, int n) {
    cout << "Array elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int* myArray = createArray(size);  // call function

    printArray(myArray, size);         // pass to another function

    delete[] myArray; // free memory after use
    return 0;
}
        