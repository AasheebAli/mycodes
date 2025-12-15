#include <iostream>
using namespace std;

bool ok(string s, int i, int j){
    if(i>=j) return true;
    if(s[i]!=s[j]) return false;
    return ok(s,i+1,j-1);
}

int main(){
    string x;
    cin >> x;
    cout << (ok(x,0,x.size()-1) ? "true" : "false");
}
