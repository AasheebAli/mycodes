#include <iostream>
using namespace std;

void swap(int &a,int &b);
int main(){
    int a=0,b=0;
    
    cout << "enter the numbers to swap = ";
    cin >> a >> b ;
    cout << "before swap = ";    
    cout << "a = " << a << ", b = " << b;
    swap (a, b);
    cout << "\n after swap = ";
    cout << "a = " << a << ", b = " << b;


}

void swap(int &a,int &b){
    int temp=0;
    temp=a;
    a=b;
    b=temp;
 
}   