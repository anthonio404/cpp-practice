#include <iostream>
using namespace std;

string make_decision(double distance) {
    if(distance <= 10) {
        return "STOP";
    } else if(distance <= 30) {
        return "SLOW DOWN";
    } else {
        return "MOVE FORWARD";
    }
}

int main() {
    double distance;
    cout << "Enter distance to obstacle (cm):";
    if(!(cin >> distance)) {
        cout << "Invalid input! Enter a number.\n";
        return 1;
    }  
    if(distance < 0) {
        cout << "Distance cannot be negative.\n";
        return 1;
    }
    string decison = make_decision(distance);
    cout << "Robot decision: " << decison << "\n";

    return 0;
}