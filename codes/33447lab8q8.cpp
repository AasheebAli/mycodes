#include <iostream>
using namespace std;
void cube(int num);

int main(){
    int num=0;
    
    cout << "enter the number = ";
    cin >> num ;
    cube (num);

}

void cube (int num){
    int sum=0,cube=0;

    for (int i = num; i > 0; i--)
    {
        cube = i*i*i;
        sum += cube;
    }
    cout << sum;
}