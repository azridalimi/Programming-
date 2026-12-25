//test test 123..
#include <iostream>
using namespace std;

int main(){
    int tests[5];
    cin >> tests[0] >> tests[1] >> tests[2] >> tests[3] >> tests[4];    
    cout << tests[0] << " " << tests[1] << " " << tests[2] << " " << tests[3] << " " << tests[4] << endl;
    for(int i = 0; i < 5; i++){
        if(tests[i] >= 90){
            cout << "A" << endl;
        }else if(tests[i] >= 80){
            cout << "B" << endl;
        }else if(tests[i] >= 70){
            cout << "C" << endl;
        }else if(tests[i] >= 60){
            cout << "D" << endl;
        }else{
            cout << "F" << endl;
        }
    }
}