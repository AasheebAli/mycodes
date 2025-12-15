#include <iostream>
#include <string>

using namespace std;

void jobSelect();
int main(){
    jobSelect();
}
void jobSelect(){
    int marks=0,exp=0;
    cout << "enter marks (>=50)= ";
    cin >> marks;
    cout << "enter experience (>=0)= ";
    cin >> exp;
    if (exp == 0)
    {
        if (marks >=50)
        {
            cout << "Tainee Engineer";
        }
    }
    else if (exp>=0 && exp<=1)
    {
        if (marks >=60)
        {
            cout << "Assistant Developer";
        }
    }
    else if (exp>=2){
        if (marks >=70){
            cout << "Associate Developer";
        }
    }
}