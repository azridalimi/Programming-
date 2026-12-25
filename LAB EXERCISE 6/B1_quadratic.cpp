//B1 Quadratic.cpp
//name: MUHAMMAD AZRI BIN AHMAD DALIMI matric Numb: A26CS0211
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int a, b, c;
    cout<< "Enter a, b, c : ";
    cin>>a>>b>>c;
    double discriminant = pow( b, 2) - 4*a*c;
    cout<<"Discriminant = "<<discriminant;
    if (discriminant < 0)
        cout<<"no real roots";
    
}
