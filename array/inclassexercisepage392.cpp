#include <iostream>
using namespace std;
int main (){
    const int size = 12;
    double months[size];
    double totalRainfall = 0;
    double averageRainfall = 0;
    double highestRainfall = 0;
    double lowestRainfall = 0;
    for(int i = 0; i < size; i++){
        cout << "Enter the rainfall for month " << i + 1 << ": ";
        cin >> months[i];
        totalRainfall += months[i];
        if(months[i] > highestRainfall){
            highestRainfall = months[i];
        }
        if(months[i] < lowestRainfall || i == 0){
            lowestRainfall = months[i];
        }
    }
    averageRainfall = totalRainfall / size;
    cout << "Total rainfall: " << totalRainfall << endl;
    cout << "Average rainfall: " << averageRainfall << endl;
    cout << "Highest rainfall: " << highestRainfall << endl;
    cout << "Lowest rainfall: " << lowestRainfall << endl;

}