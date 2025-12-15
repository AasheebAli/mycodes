#include <iostream>
using namespace std;

// Function that returns an array element BY REFERENCE
int& modifyArray(int arr[], int index) {
    return arr[index];   // returning reference to array element
}

int main() {
    // Create integer array of 5 elements
    int arr[5] = {10, 20, 30, 40, 50};

    // 1️⃣ Change the 3rd element directly using returned reference
    modifyArray(arr, 2) = 100;   // arr[2] becomes 100

    // 2️⃣ Create a reference variable to the first element and modify it
    int& ref = modifyArray(arr, 0);
    ref = 999;   // arr[0] becomes 999

    // Print final array
    cout << "Final array elements: ";
    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
