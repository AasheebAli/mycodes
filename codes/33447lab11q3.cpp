#include <iostream>
#include <string>

using namespace std;
void compareStrings(string str1,string str2);
int main(){
    string s1, s2;
    cout<<"Enter first string: ";
    cin>>s1;
    cout<<"Enter second string: ";
    cin>>s2;
    compareStrings(s1,s2);
}

void compareStrings(string str1,string str2){
    if (str1 == str2) {
        cout << "Both strings are equal.";
    } 
    else if (str1 > str2) {
        cout << "The first string is greater (lexicographically).";
    } 
    else {
        cout << "The second string is greater (lexicographically).";
    }

}
