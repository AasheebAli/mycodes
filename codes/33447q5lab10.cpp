#include <iostream>
using namespace std;

void show(int a[4][4], bool s[4][4]);
bool done(bool s[4][4]);
int main() {
    int a[4][4] = {{5, 3, 4, 8},{4, 2, 6, 1},{3, 8, 7, 6},{2, 5, 1, 7}};
    bool s[4][4] = {false};
    while (true) {
        show(a, s);
        int r1, c1, r2, c2;
        cout << "\nFirst card (row col): ";
        cin >> r1 >> c1;
        cout << "Second card (row col): ";
        cin >> r2 >> c2;
        if (s[r1][c1] || s[r2][c2] || (r1 == r2 && c1 == c2)) {
            cout << "Invalid. Try again.\n";
            continue;
        }
        cout << "\nYou flipped: " << a[r1][c1] << " and " << a[r2][c2] << "\n";

        if (a[r1][c1] == a[r2][c2]) {
            cout << "Match!\n";
            s[r1][c1] = s[r2][c2] = true;
        } else {
            cout << "No match.\n";
        }

        if (done(s)) {
            show(a, s);
            cout << "\nAll cards matched!\n";
            break;
        }
    }

    return 0;
}

void show(int a[4][4], bool s[4][4]) {
    cout << "\nBoard:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (s[i][j])
                cout << a[i][j] << " ";
            else
                cout << "* ";
        }
        cout << "\n";
    }
}

bool done(bool s[4][4]) {
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
            if (!s[i][j])
                return false;
    return true;
}

