#include <iostream>
#include <climits>
using namespace std;
int min (int minval, int a){
    if (minval>a){
        minval=a;
    }
    return minval;
} 
int max (int maxval, int a){
    if (maxval<a){
        maxval=a ;
    }
    return maxval;
} 
int min();
int max ();
int main (){
    int  a,b, num=0;
    int minval = INT_MAX;
    int maxval = INT_MIN;
    cout << "enter number = ";
    cin >> num;
    while (num!=0){
        maxval= max(maxval,num);
        minval = min (minval,num);    
        cout << "enter number = ";
        cin >> num;
    }
    cout << "Max = " <<maxval<< ","<< "Min = " <<minval<< ",";  
}