//Task 2 — VIP seats (Task2_vip_seat.cpp)
//Scenario. At the Faculty Open Day, the VIP seats are the prime-numbered seats. A number is prime when it is greater than 1 and no number from 2 to n − 1 divides it exactly.
//Draw Flowchart F2 for isPrime first. It has a loop, so remember that a loop is a decision with a flow line going back up to it. Then write bool isPrime(int n). In main, read a seat number and use the function in an if to print one line.
#include <iostream>
using namespace std;

bool isPrime(int n);

int main() {
    int seatNumber;
    cout << "Enter the seat number: ";
    cin >> seatNumber;

    if (isPrime(seatNumber)) {
        cout << "This is a VIP seat." << endl;
    } else {
        cout << "This is not a VIP seat." << endl;
    }

    return 0;
}

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}