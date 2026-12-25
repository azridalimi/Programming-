//Task 3 — Race timer (Task3_race_timer.cpp)
//Scenario. A marathon timer stores each finish time as total seconds, and the results screen must show hours, minutes and seconds.
//Draw Flowchart F3 for main, with the call to splitSeconds in a function-call symbol. Then write void splitSeconds(int total, int& hours, int& minutes, int& seconds). In main, declare int h = 0, m = 0, s = 0;, read the total, call the function and print the three parts.
//Enter total seconds: 3725
//3725 seconds = 1 h 2 m 5 s

#include <iostream>
using namespace std;

void splitSeconds(int total, int& hours, int& minutes, int& seconds) {
    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = (total % 3600) % 60;
    cout << total << " seconds = " << hours << " h " << minutes << " m " << seconds << " s" << endl;
}

int main() {
    int h = 0, m = 0, s = 0;
    int total;
    cout << "Enter total seconds: ";
    cin >> total;

    splitSeconds(total, h, m, s);
    

    return 0;
}