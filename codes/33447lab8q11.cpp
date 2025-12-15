#include <iostream>
#include <vector>

using namespace std;
void valuetoinsert(vector <int>& number,int size);
void display (vector <int> &number,int size);
void reversedisplay (vector <int> &number,int size);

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
    cout << "Input: "<< size <<" numbers -> " ;
    for (int i:number){
        cout << i<< " ";    
    }
    cout<< "\n";
    reversedisplay(number,size);
}

void reversedisplay (vector <int> &number,int size){
    cout << "Input: "<< size <<" numbers -> " ;
    for (int i=size-1; i>=0 ;i--){
        cout << number[i] << " ";    
    }

    cout<< "\n";
}