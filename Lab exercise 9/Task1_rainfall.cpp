//SCSE1013_Lab09_Arrays (SECTION 6)
//MUHAMMAD AZRI BIN AHMAD DALIMI
//A26CS0211
//Task 1 — Rainfall (Task1_rainfall.cpp)
//Scenario. The Johor Water Department records the rainfall in millimetres for each of the 12 months and  wants the yearly picture.
//Then write int indexOfHighest(double rain[], int n) and int indexOfLowest(double rain[], int n), which return the position of the largest and the smallest value. In main, keep the month names in a string array that runs in parallel with the double rainfall array. Read the 12 figures, and do not accept a negative one: ask again for that month. Then show the total, the average, and the highest and lowest months by name

#include <iostream>
#include <string>
using namespace std;

int indexOfHighest(double [], int );
int indexOfLowest(double [], int );

int main()
{
    const int n = 12;
    double rain[n];
    string month[n] = {"January", "February", "March", "April", "May", "June",
                                  "July", "August", "September", "October", "November", "December"};
    
    
    for (int i = 0; i < n; ++i) {
        do {
            cout << "Enter rainfall for " << month[i] << ": ";
            cin >> rain[i];
            if (rain[i] < 0) {
                cout << "Rainfall cannot be negative. Please enter again." << endl;
            }
        } while (rain[i] < 0);
    }

    
    double SumofRainfall = 0;
    for (int i = 0; i < n; ++i) {
        SumofRainfall += rain[i];
    }
    double averageRainfall = SumofRainfall / n;

    
    int highestIndex = indexOfHighest(rain, n);
    int lowestIndex = indexOfLowest(rain, n);

    // Output results
    cout << "\nTotal Rainfall: " << SumofRainfall << " mm" << endl;
    cout << "Average Rainfall: " << averageRainfall << " mm" << endl;
    cout << "Highest Rainfall Month: " << month[highestIndex] << " with " << rain[highestIndex] << " mm" << endl;
    cout << "Lowest Rainfall Month: " << month[lowestIndex] << " with " << rain[lowestIndex] << " mm" << endl;

    return 0;
}

int indexOfHighest(double rain[], int n) {
    int highestIndex = 0;
    for (int i = 1; i < n; ++i) {
        if (rain[i] > rain[highestIndex]) {
            highestIndex = i;
        }
    }
    return highestIndex;
}

int indexOfLowest(double rain[], int n) {
    int lowestIndex = 0;
    for (int i = 1; i < n; ++i) {
        if (rain[i] < rain[lowestIndex]) {
            lowestIndex = i;
        }
    }
    return lowestIndex;
}
