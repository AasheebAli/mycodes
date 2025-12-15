#include <iostream>
using namespace std;

void displaychar(int num, char c);

int main(){
    int num=0;
    char character;

    cout << "enter the number of time you want a character to repeat and the character = ";
    cin >> num >> character;
    displaychar (num,character);

}

void displaychar(int num, char c){
    cout << num;
    for (int i = 0; i < num; i++){
        cout << c;

    }
}