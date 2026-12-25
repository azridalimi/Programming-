//B2 Geometry.cpp
//name: MUHAMMAD AZRI BIN AHMAD DALIMI matric Numb: A26CS0211
#include <iostream>
#include <cmath>
using namespace std;
int main (){
    const double PI = acos(-1.0);
    double pointx1, pointy1, pointx2, pointy2;
    cout<< "Enter point A (x1, y1) : ";
    cin>>pointx1>>pointy1;
    cout<< "Enter point B (x2, y2) : ";
    cin>>pointx2>>pointy2;
    double distance = sqrt(pow(pointx2 - pointx1, 2) + pow(pointy2 - pointy1, 2));
    cout<< "Distance between A and B : "<<distance<<endl;
    double radius;
    cout<< "Enter radius : ";
    cin>>radius;
    double area = PI * pow(radius, 2);
    cout<< "Area of circle : "<<area<<endl;
}