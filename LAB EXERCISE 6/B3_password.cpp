// B3_password.cpp : This file contains the 'main' function. Program execution begins and ends there.
//name: MUHAMMAD AZRI BIN AHMAD DALIMI matric Numb: A26CS0211


#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;

int main(){
    char password[50];
    bool upper = false, lower = false, digit = false, punct = false;
    cout << "Enter password (up to 49 characters) : ";
    cin.getline(password, 50);
    int length = strlen(password);
    if (length > 8) {
        cout << "At least 8 characters : PASS" << endl;
    } else {
        cout << "At least 8 characters : FAIL" << endl;
    }
    for ( int i = 0; i < length; i++) {
        if (isupper(password[i])) {
            upper = true;
            cout << "uppercase letter : PASS" << endl;
            break;
        }
        if (i == length - 1) {
            cout << "uppercase letter : FAIL" << endl;
            break;
        }
    }
    for ( int j = 0; j < length; j++) {
        if (islower(password[j])) {
            lower = true;
            cout << "lowercase letter : PASS" << endl;
            break;
        }
        if (j == length - 1) {
            cout << "lowercase letter : FAIL" << endl;
            break;
        }
    }
    for ( int k = 0; k < length; k++) {
        if (isdigit(password[k])) {
            digit = true;
            cout << "digit : PASS" << endl;
            break;
        }
        if (k == length - 1) {
            cout << "digit : FAIL" << endl;
            break;
        }
    }
    for ( int l = 0; l < length; l++) {
        if (ispunct(password[l])) {
            punct = true;
            cout << "special character : PASS" << endl;
            break;
        }
        if (l == length - 1) {
            cout << "special character : FAIL" << endl;
            break;
        }
    }
    
    int passed = 0;
    if (length >= 8) passed++;
    if (upper) passed++;
    if (lower) passed++;
    if (digit) passed++;
    if (punct) passed++;

    if (length >= 8 && upper && lower && digit && punct) {
        cout << "Password strength : Strong (all 5 rules passed)" << endl;
    }
    else if (passed == 3 || passed == 4) {
        cout << "Password strength : Medium (" << passed << " of 5 rules passed)" << endl;
    }
    else {
        cout << "Password strength : Weak (" << passed << " of 5 rules passed)" << endl;
    }
    

    return 0;
}

