#include<iostream>
using namespace std;
int main(){
    const int rows = 3;
    const int cols = 4;
    int arr[rows][cols];
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cout << "Enter value for row " << i + 1 << " column " << j + 1 << ": ";
            cin >> arr[i][j];
        }
    }
    cout << "The values in the array are: " << endl;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}