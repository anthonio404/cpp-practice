#include <iostream>
using namespace std;

string make_decision(double left_distance, double right_distance) {
    if(left_distance <= 10 && right_distance <= 10){
        return "STOP";
    } else if (left_distance <= 10){
        return "MOVE RIGHT" ;
    }  else if(right_distance <= 10){
       return "MOVE LEFT"; 
    } else {
        return "MOVE FORWARD";
    } }

int main() {
    double left_distance;
    double right_distance;

    cout << "Please enter left distance (cm): ";

    if(!(cin >> left_distance)) {
        cout << "Invalid left sensor reading!\n";
        return 1;
    }
    cout << "Please enter right sensor distance (cm): ";
    if(!(cin >> right_distance)) {
        cout << "Invalid right sensor reading!\n";
        return 1;
    }
    cout << "DEBUG left:" << left_distance << "\n";
    cout << "DEBUG right:" << right_distance << "\n";
    if(left_distance < 0 || right_distance < 0) {
        cout << "Distance cannot be negative.\n";
        return 1;
    }

    string decision = make_decision(left_distance, right_distance);
    cout << "Robot decision: " << decision << "\n";

    return 0;
}