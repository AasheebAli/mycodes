#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int numDice;
    int numRolls;
    cout << "Enter the number of dice and the number of rolls";
    cin >> numDice >> numRolls;

    const int SIDES_PER_DIE = 6;
    int frequency[601];
    for (int i = 0; i < 601; i = i + 1) {
        frequency[i] = 0;
    }

    srand(time(0));

    for (int roll = 0; roll < numRolls; roll = roll + 1) {
        int sum = 0;
        for (int die = 0; die < numDice; die = die + 1) {
            int result = rand() % SIDES_PER_DIE + 1;
            sum = sum + result;
        }
        frequency[sum] = frequency[sum] + 1;
    }

    for (int total = numDice; total <= numDice * SIDES_PER_DIE; total = total + 1) {
        cout << setw(3) << total << ": ";
        for (int count = 0; count < frequency[total]; count = count + 1) {
            cout << "*";
        }
        
    }
    return 0;
}
