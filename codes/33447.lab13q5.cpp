#include <iostream>
using namespace std;

int f(int a[], int n, int x, int i){
    if(i==n) return -1;
    if(a[i]==x) return i;
    return f(a,n,x,i+1);
}

int main(){
    int a[10]={5,4,3,2,1,6,10,9,7,8};
    int y;
    cin >> y;
    int k=f(a,10,y,0);
    if(k==-1) cout<<"Element not found";
    else cout<<"Element found at index "<<k;
}
