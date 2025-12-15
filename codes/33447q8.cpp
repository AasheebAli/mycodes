#include <iostream>
using namespace std;
bool magicsquare(int  ms[3][3]);
int main (){
    int arr [3][3]= {{2,7,6},{9,5,1},{4,3,8}};
    if (magicsquare(arr)){
        cout << "True: It is a magic square" ;
    }
    else{
        cout << "False: Not a magic square" ;
    }
    return 0;
}

bool magicsquare(int  ms[3][3]){
    int sumr1=0, sumr2=0,tsum=0, sumr3=0, sumc1=0, sumc2=0, sumc3=0, sumd1=0, sumd2=0;
    for (int j = 0; j<3 ; j++){
        tsum += ms[0][j];
        sumr1+=ms[0][j];
        sumr2+=ms[1][j];
        sumr3+=ms[2][j];
    }
    for (int i = 0; i<3 ; i++){
        sumc1+= ms[i][0];
        sumc2+=ms[i][1];
        sumc3+=ms[i][2];
    }
    for (int i = 0; i<3 ; i++){
        sumd1 += ms[i][i];
    }
    for (int i = 0; i<3 ; i++){
        sumd2 += ms[i][2-i];
    }
    if (tsum == sumr1 && tsum == sumr2 && tsum==sumr3 
        && tsum == sumc1 && tsum == sumc2 && tsum==sumc3&& 
        tsum == sumd1 && tsum == sumd2){
            return true;}
            else{return false;}
}


