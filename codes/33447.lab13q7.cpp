#include <iostream>
using namespace std;

struct crs { string n; float g; };
struct adr { string s,c,t; int z; };
struct stu { float cg; crs c[3]; adr a; };

int main(){
    stu x,y;

    for(int i=0;i<3;i++) cin>>x.c[i].n>>x.c[i].g;
    cin>>x.cg>>x.a.s>>x.a.c>>x.a.t>>x.a.z;

    for(int i=0;i<3;i++) cin>>y.c[i].n>>y.c[i].g;
    cin>>y.cg>>y.a.s>>y.a.c>>y.a.t>>y.a.z;

    for(int i=0;i<3;i++){
        if(x.c[i].g>y.c[i].g) cout<<x.c[i].n<<" "<<x.c[i].g<<"\n";
        else cout<<y.c[i].n<<" "<<y.c[i].g<<"\n";
    }

    if(x.cg>y.cg) cout<<"Higher CGPA: "<<x.cg;
    else cout<<"Higher CGPA: "<<y.cg;
}
