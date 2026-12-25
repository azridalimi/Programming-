//MUHAMMAD AZRI BIN AHMAD DALIMI A26CS0211
#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
    char text[100];

    while (true) {
        cout << "Enter text to convert (quit to stop): ";
        cin.getline(text, 100);
        if (strcmp(text, "quit") == 0) {
            break;
        }
        cout << "  atoi gives " << atoi(text) << endl;
        cout << "  atof gives " << atof(text) << endl;
    }

    return 0;
}
