#include <iostream>
using namespace std;
void longestRun(int* arr, int N, int* runNum, int* runLen);
int main ()
{
    int N,num;
    cout << "Enter number of elements: ";
    cin >> N;

    int* arr = new int[N];
    cout << "Enter " << N << " numbers: ";
    
    for (int i = 0; i < N; i++) {
        cin >> num;
        arr[i]=num;
    }

    int runNum, runLen;
    longestRun(arr, N, &runNum, &runLen);
    
    cout << "Integer with longest run: " << runNum << endl;
    cout << "Length of run: " << runLen << endl;

    delete[] arr;
    return 0;

}

void longestRun(int* arr, int N, int* runNum, int* runLen){
    *runNum= arr[0];
    *runLen=1;
    int count = 1;
    for (int i = 1; i < N; i++) {
        if (arr[i]==arr[i-1])
        {
            count++;
            if (count > *runLen)
            {
                *runLen=count;
                *runNum = arr[i];
            }
        }
        else
        {
            count = 1;
        }
        
    }
}   

    