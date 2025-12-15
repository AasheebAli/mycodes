#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double minVal, maxVal;
    cout << "Enter the minimum and Maximum = ";
    cin >> minVal >> maxVal;

    int width = 80;
    int height = 20;
    string canvas[21];
    int row = 0;
    while (row <= height) {
        canvas[row] = "";
        int col = 0;
        while (col <= width) {
            canvas[row] = canvas[row] + " ";
            col = col + 1;
        }
        row = row + 1;
    }

    int centerY = height / 2;
    int centerX = width / 2;

    int i = 0;
    while (i <= width) {
        canvas[centerY][i] = '-';
        i = i + 1;
    }

    int j = 0;
    while (j <= height) {
        canvas[j][centerX] = '|';
        j = j + 1;
    }

    int k = 0;
    while (k <= width) {
        double x = minVal + (maxVal - minVal) * k / width;
        double y = sin(x);
        int gx = k;
        int gy = (int)((y + 1) / 2 * height);
        gy = height - gy;
        if (gy >= 0 && gy <= height && gx >= 0 && gx <= width) {
            canvas[gy][gx] = '*';
        }
        k = k + 1;
    }

    int m = 0;
    while (m <= height) {
        cout << canvas[m];
        m = m + 1;
    }
    return 0;
}
