#include <iostream>
using namespace std;
int main(){
    const int size = 10;
    int values[size];
    for ( int i =1; i<=size; i++){
        cout << "Enter value " << i << ": ";
        cin >> values[i-1];
    }
    int highest;
    int lowest;
    highest = lowest = values[0];
    for(int i = 1; i < size; i++){
        if(values[i] > highest){
            highest = values[i];
        }
        if(values[i] < lowest){
            lowest = values[i];
        }
    }
    cout << "The highest value is: " << highest << endl;
    cout << "The lowest value is: " << lowest << endl;
    cout << "all values are: " << values[0] << " " << values[1] << " " << values[2] << " " << values[3] << " " << values[4] << " " << values[5] << " " << values[6] << " " << values[7] << " " << values[8] << " " << values[9] << endl;
}