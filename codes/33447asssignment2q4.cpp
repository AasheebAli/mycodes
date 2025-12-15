#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int width, height;
    cout << "Enter grid width and height: ";
    cin >> width >> height;
    
    int initialInfected;
    cout << "Enter initial number of infected individuals: ";
    cin >> initialInfected;
    
    double infectionProb;
    cout << "Enter infection probability p (0..1): ";
    cin >> infectionProb;
    
    double worsenProb;
    cout << "Enter worsening probability w (0..1): ";
    cin >> worsenProb;
    
    int population[100][100] = {0};
    int tempPop[100][100];
    
    srand(time(0));
    
    int infectedCounter = 0;
    while (infectedCounter < initialInfected) {
        int xPos = rand() % width;
        int yPos = rand() % height;
        if (population[xPos][yPos] == 0) {
            population[xPos][yPos] = rand() % 9 + 1;
            infectedCounter++;
        }
    }
    
    cout << "Initial grid state:" << endl;
    for (int i = 0; i < width; i++) {
        for (int j = 0; j < height; j++) {
            if (population[i][j] == 0) cout << ".";
            else if (population[i][j] > 0 && population[i][j] < 10) cout << population[i][j];
            else if (population[i][j] == -1) cout << "R";
            else cout << "X";
        }
        cout << endl;
    }
    
    int recoveryTime = 5;
    int totalDays = 30;
    
    for (int day = 1; day <= totalDays; day++) {
        for (int i = 0; i < width; i++) {
            for (int j = 0; j < height; j++) {
                tempPop[i][j] = population[i][j];
            }
        }
        
        for (int i = 0; i < width; i++) {
            for (int j = 0; j < height; j++) {
                if (population[i][j] == 0) {
                    int neighborCount = 0;
                    int maxSeverity = 0;
                    if (i > 0 && population[i-1][j] > 0 && population[i-1][j] < 10) {
                        neighborCount++;
                        maxSeverity = max(maxSeverity, population[i-1][j]);
                    }
                    if (i < width-1 && population[i+1][j] > 0 && population[i+1][j] < 10) {
                        neighborCount++;
                        maxSeverity = max(maxSeverity, population[i+1][j]);
                    }
                    if (j > 0 && population[i][j-1] > 0 && population[i][j-1] < 10) {
                        neighborCount++;
                        maxSeverity = max(maxSeverity, population[i][j-1]);
                    }
                    if (j < height-1 && population[i][j+1] > 0 && population[i][j+1] < 10) {
                        neighborCount++;
                        maxSeverity = max(maxSeverity, population[i][j+1]);
                    }
                    if (neighborCount > 0 && (rand() % 100) / 100.0 < infectionProb) {
                        tempPop[i][j] = rand() % maxSeverity + 1;
                    }
                } else if (population[i][j] > 0 && population[i][j] < 10) {
                    if (rand() % 100 / 100.0 < worsenProb) {
                        if (population[i][j] < 9) tempPop[i][j]++;
                        else tempPop[i][j] = 10;
                    } else {
                        if (population[i][j] > 1) tempPop[i][j]--;
                        else tempPop[i][j] = -1;
                    }
                }
            }
        }
        
        for (int i = 0; i < width; i++) {
            for (int j = 0; j < height; j++) {
                population[i][j] = tempPop[i][j];
            }
        }
        
        int healthyCount = 0, infectedCount = 0, recoveredCount = 0, deadCount = 0;
        for (int i = 0; i < width; i++) {
            for (int j = 0; j < height; j++) {
                if (population[i][j] == 0) healthyCount++;
                else if (population[i][j] > 0 && population[i][j] < 10) infectedCount++;
                else if (population[i][j] == -1) recoveredCount++;
                else if (population[i][j] == 10) deadCount++;
            }
        }
        cout << "Day " << day << ": Healthy: " << healthyCount << ", Infected: " << infectedCount << ", Recovered: " << recoveredCount << ", Dead: " << deadCount << endl;
    }
    
    cout << "Final grid state:" << endl;
    for (int i = 0; i < width; i++) {
        for (int j = 0; j < height; j++) {
            if (population[i][j] == 0) cout << ".";
            else if (population[i][j] > 0 && population[i][j] < 10) cout << population[i][j];
            else if (population[i][j] == -1) cout << "R";
            else cout << "X";
        }
    }
    return 0;
}
