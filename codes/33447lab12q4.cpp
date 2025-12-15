#include <iostream>
using namespace std;
int counteven(int *arr, int n);
int main() {
    int arr[]= {2,7,8,11,14};
    int x= counteven(arr,4);
    cout << "OUTPUT : ";
    for (int i = 0; i <= 4; i++) {
        cout << arr[i] << "  ";
    }
    cout << endl;
    cout << "number of even values : "<< x<< endl;
    return 0;
}    
int counteven(int *arr, int n){
    int evennum=0;
    for (int i = 0; i <= 4; i++) {
        if ((*(arr+i) % 2)  == 0){
            evennum = evennum +1;
        }
    }
    return evennum;
}