#include <iostream>
using namespace std;

void printArray (int value[],int size);

int main(){
    
    const int size = 10;
    int values[size];
    for ( int i =1; i<=size; i++){
        cout << "Enter value " << i << ": ";
        cin >> values[i-1];
    }
    printArray(values,size);
}

void printArray (int value[],int size){
    for (int i = 0; i < size; i++){
        cout << "Value " << i + 1 << ": " << value[i] << endl;
    }
}