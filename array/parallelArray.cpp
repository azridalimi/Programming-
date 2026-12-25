#include <iostream> 
using namespace std;
const int SIZE = 5; 
int main(){
    int id [SIZE] = {89,332,42,43,23};
    double average [SIZE] = {9.3,43,34,12.3,32};
    char grade [SIZE] = {'A','B','C','E','A'};
    cout<<"id"<<""<<"average"<<""<<"grade"<<endl;
    for (int i = 0; i < SIZE; i++){
        cout << id [i];
        cout << average [i];
        cout << grade [i]<<endl;
    }
}