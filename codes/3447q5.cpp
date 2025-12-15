#include <iostream>
using namespace std;
void transpose (int  tarr[4][3]);
int main (){
    int arr [4][3]= {{9,5,7},{1,3,6},{5,4,1},{0,8,2}};
    cout<< "before"<< "\n";
    for (int i=0;i<4  ;i++) {
        for (int j =0; j<3 ; j ++){
            cout << arr[i][j]<< " ";
        }
        cout << "\n";
    }
    transpose (arr);
}

void transpose(int tarr[4][3]){
    cout<< "after"<< "\n";
    for (int i=0;i<3  ;i++) {
        for (int j =0; j<4 ; j ++){
            cout << tarr[j][i]<< " ";
        }
        cout << "\n";
    }
}
