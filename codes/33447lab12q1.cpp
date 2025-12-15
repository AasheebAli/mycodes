#include <iostream>
using namespace std;
int maxxelement(int arr[],int n);
int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;
    int* arr = new int[n];  
    cout << "Enter elements: "<< endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "Max Element is = "<< maxxelement(arr,n);

    delete[] arr;  

    return 0;
}
int maxxelement(int arr[],int n){
    int fe=0;
    int maxe=0;
    maxe=arr[fe];
    for (int i=1;i<n;i++){
        if (arr[i]>maxe){
            maxe =arr[i];
            fe+=1;
        }
        else{
            fe +=1;
        }
    }
    return maxe;

}
