#include <iostream>
#include <string> 
using namespace std;

int wordcout(string n){
    int count=0;
    for (int i =0; i < n.length(); i++){
        if (n[i] == ' '){
            count++;
        }
    }
    return count+1;
}

int wordcout ();
int main(){
    string name;
    int c =0;
    cout << "enter name = ";
    getline(cin, name); 
    cout << " Number of words = " << wordcout (name);
}