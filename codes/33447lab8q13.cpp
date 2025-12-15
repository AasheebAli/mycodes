#include <iostream>
using namespace std;

void updatemarks(int &a);
int main(){
    int a=0;
    
    cout << "enter marks = ";
    cin >> a ;
    updatemarks (a);
    cout << "\nupdated marks = ";
    cout << a;


}

void updatemarks(int &a){
    a=a+10;
}   