#include <iostream>
#include <string>
using namespace std;

bool addstr(string a, string b, int i = 0, int j = 0);
int main (){
    string a,b;
    
    cout << "First string = ";
    cin >> a;
    cout << "Second string = ";
    cin >> b;
    if (addstr (a,b)){
        cout << "first string is subset of second";
    }
    else {
        cout << "first string is not subset of second";
    }
}

bool addstr (string a, string b, int i,int j){
    if (i == a.length()){
        return true;
    }
    if (j == b.length()){
        return false;
    }
    if (a[i]==b[j])
    {
        return addstr ( a,  b,  i + 1, j+1);
    }
    return  addstr ( a,  b,  i , j+1);
}