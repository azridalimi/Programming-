// dice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//name: MUHAMMAD AZRI BIN AHMAD DALIMI matric Numb: A26CS0211

#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
using namespace std;

int main(){
    int mode;
    cout << "Mode (1 = test with seed 42, 2 = play with the clock): ";
    cin >> mode;

   
    if (mode == 1) {
        srand(42);
    } else {
        srand(time(0));
    }

    int doubles = 0;
    for (int i = 0; i < 1000; i++) {
        int die1 = rand() % 6 + 1;
        int die2 = rand() % 6 + 1;
        if (die1 == die2) {
            doubles++;
        }
    }


    if (mode == 2) {
        cout << "Doubles: " << doubles << " out of 1000 (expect about 167)" << endl;
    }

    // TEMPORARY
    if (mode == 1) cout << "Doubles: " << doubles << endl;

    if (doubles >= 100 && doubles <= 230) {
        cout << "Check: OK (doubles are between 100 and 230)" << endl;
    } else {
        cout << "Check: NOT OK (doubles are outside 100 to 230)" << endl;
    }

    return 0;
}
