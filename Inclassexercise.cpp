// Name : MUHAMMAD AZRI BIN AHMAD DALIMI
// Matric Number : A26CS0211

#include <iostream>
// supaya bole guna string
#include <string>
// shortcut instead of using std in the code
using namespace std;

// main code to roleplay
int main() {

    // Solve the problem. Add array of characters to the output.

    // Sample of output:
    // Enter an integer: 7
    // Enter a decimal number : 2.25
    // Enter a single character : R
    // Enter an array of characters: Programming

    // input section
    int int_num;
    float dec_num;
    char singchar;
    string characters; 

    // get data and store data section
    cout << "Enter an integer : ";
    cin >> int_num;

    cout << "Enter a decimal number : ";
    cin >> dec_num;

    cout << "Enter a single character : ";
    cin >> singchar;

    cout << "Enter an array of characters : ";
    cin >> characters;

    // output result
    cout << "\n--- Output ---" << endl;
    cout << "Integer: " << int_num << endl;
    cout << "Decimal: " << dec_num << endl;
    cout << "Character: " << singchar << endl;
    cout << "String/Array: " << characters << endl;
    cout << "String/Array: " << sizeofcharacters << endl;

    // make sure all is succes
    return 0;
}