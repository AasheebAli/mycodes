#include <iostream>
using namespace std;
int sumarr(int add[3][3], int column);
int main (){
    int arr [3][3]= {{1,2,3},{4,5,6},{7,8,9}};
    int col;
    cout << "enter the number of col u need sum of = ";
    cin >> col;
    col --;
    for (int i=0;i<3  ;i++) {
        for (int j =0; j<3 ; j ++){
            cout << arr[i][j]<< " ";
        }
        cout << "\n";
    }
    cout << "column "<< col;
    cout << "sum = "<< sumarr(arr,col);;

}

int sumarr (int add[3][3],int column){
    int sum =0;
    for (int r = 0; r < 3; r++) {
        sum += add [r][column];
    }
    return sum;
}