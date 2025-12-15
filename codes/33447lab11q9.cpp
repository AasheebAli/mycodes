#include <iostream>
using namespace std;

void power(double a, int b);
int main(){
    double a=0.0;
    int b=0;
    
    cout << "enter the number = ";
    cin >> a ;
    cout << "enter power for that number = ";
    cin >> b ;
    power (a, b);

}

void power(double a, int b){
    double sum=0.0;

    for (int i = b; i > 1; i--)
    {
        sum += a*a;
    }
    cout << sum;
}   