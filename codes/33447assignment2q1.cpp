#include <iostream>
using namespace std;

int main() {
    double weight = 0.0;
    double bias = 0.0;
    double lr = 0.01;
    double inputVal = 3.0;
    double targetVal = 14.0;
    int totalSteps = 1000;

    for (int step = 0; step < totalSteps; step++) {
        double prediction = weight * inputVal + bias;
        double err = targetVal - prediction;

        weight = weight + lr * err * inputVal;
        bias = bias + lr * err;

        if (step % 100 == 0) {
            cout << "Step " << step << ": prediction = " << prediction << ", error = " << err;
        }
    }

    double finalPred = weight * inputVal + bias;
    cout << "Final prediction at x=3: " << finalPred ;
    cout << "Target value: " << targetVal ;
    cout << "Final weight = " << weight << ", bias = " << bias;
    return 0;
}
