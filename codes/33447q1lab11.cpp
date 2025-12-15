#include <iostream>
using namespace std;
void swapPointers(int * &a, int * &b);

int main (){
    int a = 5;
    int b=10;
    int* ptr1=&a;
    int* ptr2=&b;
    cout << "sample output : " << a << "  "<< b << endl;
    cout << "sample output : " << ptr1 << "  "<< ptr2 << endl;
    
    swapPointers(ptr1, ptr2);   
}
void swapPointers(int * &a, int * &b){
    
    int* temp;
    temp=a;
    a=b;
    b=temp;
    cout << "sample output : " << *a << "  "<< *b << endl;
    cout << "sample output : " << a << "  "<< b << endl;
    

}