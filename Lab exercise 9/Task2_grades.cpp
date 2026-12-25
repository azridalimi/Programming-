//SECTION 6
//MUHAMMAD AZRI BIN AHMAD DALIMI
//A26CS0211 
//  Task 2 — Grades (Task2_grades.cpp)
//Scenario. The faculty office keeps the ID, the course average and the grade of 5 students in three parallel arrays (slides 40–46).
//fillGrades first, and show the call to getGrade with the function-call symbol. Then write void fillGrades(double average[], char grade[], int n), which sets every grade by calling your own char getGrade(double mark). Use the scale from Lab 7: A from 90, B from 80, C from 70, D from 60, otherwise F. In main, read the five IDs and averages, call fillGrades, and print one line per student.

#include <iostream>
using namespace std;

char getGrade(double mark);
void fillGrades(double average[], char grade[], int n);

int main() {
    const int n = 5;
    int studentID[n];
    double average[n];
    char grade[n];

    // Read student IDs and averages
    for (int i = 0; i < n; ++i) {
        cout << "Enter ID for student " << (i + 1) << ": ";
        cin >> studentID[i];
        cout << "Enter average for student " << (i + 1) << ": ";
        cin >> average[i];
    }

    // Fill grades based on averages
    fillGrades(average, grade, n);

    // Print results
    cout << "\nStudent Grades:\n";
    cout << "ID\tAverage\tGrade\n";
    for (int i = 0; i < n; ++i) {
        cout << studentID[i] << "\t" << average[i] << "\t" << grade[i] << endl;
    }

    return 0;
}

char getGrade(double mark) {
    if (mark >= 90) {
        return 'A';
    } else if (mark >= 80) {
        return 'B';
    } else if (mark >= 70) {
        return 'C';
    } else if (mark >= 60) {
        return 'D';
    } else {
        return 'F';
    }
}

void fillGrades(double average[], char grade[], int n) {
    for (int i = 0; i < n; ++i) {
        grade[i] = getGrade(average[i]);
    }
}
