#include <iostream>
using namespace std;

bool arrayEq(int a1[], int a2[], int n, int i = 0);

int main() {
    int a1[] = {1, 2, 3};
    int a2[] = {1, 2, 3};
    int n = 3;

    if (arrayEq(a1, a2, n))
        cout << "Arrays are equal.\n";
    else
        cout << "Arrays are not equal.\n";

    return 0;
}

bool arrayEq(int a1[], int a2[], int n, int i = 0) {
    if (i == n)
        return true;
    if (a1[i] != a2[i])
        return false;
    return arrayEq(a1, a2, n, i + 1);
}

