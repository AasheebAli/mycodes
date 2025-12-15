#include <iostream>
using namespace std;

struct st { string n; int a; float g; };

int main(){
    int n;
    cin>>n;
    st *p=new st[n];
    for(int i=0;i<n;i++) cin>>p[i].n>>p[i].a>>p[i].g;
    for(int i=0;i<n;i++) cout<<p[i].n<<" "<<p[i].a<<" "<<p[i].g<<"\n";
}
