#include <iostream>
using namespace std;
char* replaceChar(char *text, char oldC, char newC);
int main() {
    char s1[] = "banana";
    cout << "input text : " << s1<<endl;
    cout << "replace a with x."<< endl;
    cout << "output: " << replaceChar(s1,'a','x')<<endl;
    return 0;
}    
char* replaceChar(char *text, char oldC, char newC){
    int p=0;
    char *text2=text;
    while (*text2 != '\0') {
        text2++;
        p++;
    }
    for (int i = 0; i <p; i++) {
        if (*(text+i)== oldC) {
            *(text+i)= newC;
        }
    }
    return text;
}