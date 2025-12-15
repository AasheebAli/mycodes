#include <iostream>
using namespace std;

void getData();
void volumeCalc(double a,double h); 

int main (){
    getData();
}

void getData(){
    double a =0; int h=0;
    cout << "enter value for a and h = ";
    cin >> a>>h;
    volumeCalc(a,h);
}

void volumeCalc (double a, double h){
    double v = 0;
    v = (a*a)*(1.0/3.0)*(h);
    cout << "a = " << a << "  h = " << h <<  "\n";
    cout << "volume = " << v;

}
