#include <iostream>
using namespace std;
void reversearray(int *arr, int n);
int main() {
    int arr[]= {5,10,15,20};
    cout << "INPUT : ";
    for (int i = 0; i < 4; i++) {
        cout << arr[i] << " ";
    }
    reversearray(arr,3);
    cout << "OUTPUT : ";
    for (int i = 0; i < 4; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
void reversearray(int *arr, int n){
        int* left = arr;
        int* right = (arr+n);
        while (left<right){
            int temp= *left;
            *left = *right;
            *right = temp;

            left++;
            right--;
        }



        
        


}