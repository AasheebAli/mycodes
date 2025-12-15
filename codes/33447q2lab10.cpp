#include <iostream>
#include <string>
using namespace std;

bool palindrome (string a, int i , int j);
int main (){
    string a;
    int j=0, i=0;
    
    cout << "First string = ";
    cin >> a;
    
    j = a.length()-1;
    if (palindrome (a,i,j)){
        cout << "palindrome";
    }
    else {
        cout << "not palindrome";
    }
}
bool palindrome (string a, int i, int j ){

    if (i == a.length()){
        return true;
    }
    if (a[i] == a[j]){
        return palindrome ( a, i+1, j-1 );        
    }
    else {
        return false;
    }

}
