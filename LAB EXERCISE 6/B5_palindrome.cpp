//MUHAMMAD AZRI BIN AHMAD DALIMI A26CS0211
#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char str[100];
    cout<< "Enter a word (up to 49 characters): ";
    cin.getline(str, 100);
    int length = strlen(str);
    bool isPalindrome = false;
    for (int i = 0; i < length / 2; i++) {
        if (str[i] == str[length - 1 - i]) {
            isPalindrome = true;
        }
    }
    if (isPalindrome) {
        cout << "The string is a palindrome." << endl;
    } else {
        cout << "The string is not a palindrome." << endl;
    }
}