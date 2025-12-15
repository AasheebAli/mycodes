#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>


using namespace std;
void stat(int* number,int n);
void random(int* number, int n, int r);
int main ()
{
    int N, R;
    cout << "Enter N and R: ";
    cin >> N >> R;
    int* arr = new int[N];   // dynamic array since N is user input
    cout << "Random numbers: ";
    random(arr, N, R);   
    delete[] arr;
}

void random(int* number , int n, int r){
    srand(time(0));
    for (int i = 0; i<n; i++) {
        int num = rand() % r;
        number[i]=num;
        cout << num << " ";
    }
    stat (number,n);
}

void stat(int* number,int n){
    double sum=0,mean=0,sd=0,delsum=0,delta=0;
    for (int i = 0; i<n; i++) {
        sum += number[i];
    }
    mean = sum/n;
    for (int i = 0; i<n; i++) {
        delta = number[i]-mean;
        delsum+= delta*delta;
    }
    sd = sqrt(delsum/n);
    cout << "Mean = " << mean << ", Std. Dev = " << sd << endl;
}

    
    

