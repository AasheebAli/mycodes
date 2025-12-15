#include <iostream>
using namespace std;

struct phone { int a,e,n; };

int main(){
    phone x={212,767,8900}, y;
    cin>>y.a>>y.e>>y.n;
    cout<<"My number is ("<<x.a<<") "<<x.e<<"-"<<x.n<<"\n";
    cout<<"Your number is ("<<y.a<<") "<<y.e<<"-"<<y.n;
}
