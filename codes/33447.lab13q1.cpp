#include <iostream>
using namespace std;

int n, m, p;

void mul(int a[][50], int b[][50], int c[][50], int i, int j, int k) {
    if(i==n) return;
    if(j==p) {
        mul(a,b,c,i+1,0,0);
        return;
    }
    if(k==m) {
        mul(a,b,c,i,j+1,0);
        return;
    }
    c[i][j] += a[i][k] * b[k][j];
    mul(a,b,c,i,j,k+1);
}

int main() {
    cin >> n >> m >> p;
    int a[50][50], b[50][50], c[50][50]={0};
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin >> a[i][j];
    for(int i=0;i<m;i++)
        for(int j=0;j<p;j++)
            cin >> b[i][j];
    mul(a,b,c,0,0,0);
    for(int i=0;i<n;i++){
        for(int j=0;j<p;j++) cout << c[i][j] << " ";
        cout << "\n";
    }
}
