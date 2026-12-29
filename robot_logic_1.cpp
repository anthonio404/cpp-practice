#include <iostream>
using namespace std;

void make_decision(double distance) {
    if(distance <= 10) {
        cout << "Obstacle too close! Stop robot.\n";
    } else if(distance > 10 && distance <= 30) {
        cout << "Obstacle nearby! Move slowly.\n";
    } else {
        cout << "Path clear. Move forward.\n";
    }
}

int main() {
    double distance;

    cout << "Enter distance to obstacle (cm):";

    if(!(cin >> distance)) {
        cout << "Invalid input! Enter a number.\n";
        return 1;
    }
    if (distance < 0) {
        cout << "Distance cannot be negative.\n";
        return 1;
    }
    make_decision(distance);

    return 0;
}