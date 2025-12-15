#include <iostream>
using namespace std;

bool sub(string a, string b, int i, int j){
    if(i==a.size()) return true;
    if(j==b.size()) return false;
    if(a[i]==b[j]) return sub(a,b,i+1,j+1);
    return sub(a,b,i,j+1);
}

int main(){
    string x,y;
    cin >> x >> y;
    cout << (sub(x,y,0,0) ? "true" : "false");
}
