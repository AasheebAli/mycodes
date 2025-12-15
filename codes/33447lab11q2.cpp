#include <iostream>
#include <string>

using namespace std;

int square (int s);
int cube (int c);

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int result = square(n) + cube(n);
    cout<<"Square = "<<square(n)<<", Cube = "<<cube(n)<<", Sum = "<<result;

}

int square (int s){
    return s*s;
}

int cube (int c){
    return c*c*c;
}

