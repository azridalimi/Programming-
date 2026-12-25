
#include <iostream>
using namespace std;

const int SIZE = 5;

int main() {

    int values[SIZE] = {10, 20, 30, 40, 50};
    int newValue[SIZE];
    int highestValue = values[0];
    int count = 0;

    for (count = 0; count < SIZE; count++) {
        newValue[count] = values[count];
    }
    
    for (count = 0; count < SIZE; count++) {
        if (highestValue < values[count]) {
            highestValue = values[count];
        }
    }
    cout << "Highest value: " << highestValue << endl;
    cout << newValue[0] << " " << newValue[1] << " " << newValue[2] << " " << newValue[3] << " " << newValue[4] << endl;
    return 0;   
}
