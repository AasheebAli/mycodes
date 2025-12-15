#include <iostream>
#include <vector>

using namespace std;
void valuetoinsert(vector <int>& number,int size);
void display(vector <int>& number,int size);
void countfrequence(vector <int>& number,int size);


int main(){
    vector <int> number;
    int size=0;
    cout << "enter the size of the array= ";
    cin >> size;
    valuetoinsert(number,size);

}

void valuetoinsert(vector <int> &number,int size){
    int value=0;
    for (int i =0; i<size;i++){
        cout << "please enter numbers to add = ";
        cin >> value;
        number.push_back(value);
    }
        display(number,size);



}
void display (vector <int> &number,int size){
    cout << "Input: "<< size<<" numbers -> " ;
    for (int i:number){
        cout << i<< " ";    
    }
    cout<< "\n";
    countfrequence(number,size);
}
void countfrequence (vector <int> &number,int size){
    int value1=0, freq=0 ;
    for (int i =0; i<size;i++){
       value1 = number[i];
       bool counted = false;
       for (int k = 0; k < i; k++) {
            if (number[k] == value1) {
                counted = true;
                break;
            }
        }
        if (counted==true) {
           continue;
        }    

        
       for (int j =0; j<size;j++){
            if (value1== number[j]){
                freq+=1;
            }
        }
        cout << value1 <<" = "<< freq << " times \n";
        freq=0;
    }
}
