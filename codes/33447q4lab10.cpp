#include <iostream>
using namespace std;

bool arrayEq(int a1[], int a2[], int n);

int main() {
    int a1[] = {1, 2, 3, 4};
    int a2[] = {1, 2, 3, 4};
    int a3[] = {1, 2, 3, 5};

    int n1 = sizeof(a1) / sizeof(a1[0]);
    int n2 = sizeof(a2) / sizeof(a2[0]);
    int n3 = sizeof(a3) / sizeof(a3[0]);

    if (n1 == n2 && arrayEq(a1, a2, n1))
        cout << "a1 and a2 are equal\n";
    else
        cout << "a1 and a2 are not equal\n";

    if (n1 == n3 && arrayEq(a1, a3, n1))
        cout << "a1 and a3 are equal\n";
    else
        cout << "a1 and a3 are not equal\n";

    return 0;
}

bool arrayEq(int a1[], int a2[], int n) {
    if (n == 0)
        return true;
    if (a1[n - 1] != a2[n - 1])
        return false;
    return arrayEq(a1, a2, n - 1);
}

