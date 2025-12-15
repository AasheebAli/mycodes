#include <iostream>
using namespace std;
int *mergeArrays(int *a, int sizeA, int *b, int sizeB);

int main() {
    int a[]= {1,2,3};
    int b[]= {4,5};
    cout << "input : ";
    cout << endl;
    cout << "A = ";
    for (int i = 0; i <= 2; i++) {
        cout << a[i] << " ";
    }                
    cout << endl;
    cout << "B = ";
    for (int i = 0; i <= 1; i++) {
        cout << b[i] << " ";
    }
    cout << endl;
    int *c = mergeArrays(a, 3, b,  2);
    for (int i = 0; i < 5; i++) {
        cout << c[i] << " ";
    }
    return 0;
}    
int *mergeArrays(int *a, int sizeA, int *b, int sizeB){   
    int n = sizeA+sizeB;
    int* resarr = new int[n];
    for (int i = 0; i < sizeA; i++) {
        *(resarr+i) = *(a+i);
    }
    for (int i = 0; i < sizeB; i++) {
        *(resarr+(sizeA+i))= *(b + i);
    }
    return resarr;
}