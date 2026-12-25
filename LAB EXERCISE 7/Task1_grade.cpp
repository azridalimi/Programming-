//Task 1 — Exam grade (Task1_grade.cpp)
//Scenario. A lecturer types a mark from 0 to 100, and the program shows the grade: 90 to 100 is A, 80 to below 90 is B, 70 to below 80 is C, 60 to below 70 is D, and below 60 is F.
#include <iostream>
#include <string>
using namespace std;

string gradedetermination(int mark);

int main() {
    int mark;
    cout << "Enter the mark (0-100): ";
    cin >> mark;

    string grade = gradedetermination(mark);
    cout << "The grade is: " << grade << endl;

    return 0; 
}

string gradedetermination(int mark) {
    if (mark >= 90) {
        return "A";
    } else if (mark >= 80) {
        return "B";
    } else if (mark >= 70) {
        return "C";
    } else if (mark >= 60) {
        return "D";
    } else if (mark < 60) {
        return "F";
    } else {
        return "Invalid value"; 
    }
}