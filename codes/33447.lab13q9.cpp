#include <iostream>
using namespace std;

struct cm { int r,i};

cm add(cm a, cm b){
    cm t; t.r=a.r+b.r; t.i=a.i+b.i; 
    return t;
}

cm mul(cm a, cm b){
    cm t; t.r=a.r*b.r-a.i*b.i; t.i=a.r*b.i+a.i*b.r; 
    return t;
}

int main(){
    cm x,y;
    cin>>x.r>>x.i>>y.r>>y.i;
    cm s=add(x,y), p=mul(x,y);
    cout<<"Sum: "<<s.r<<" + "<<s.i<<"i\n";
    cout<<"Product: "<<p.r<<" + "<<p.i<<"i";
}
