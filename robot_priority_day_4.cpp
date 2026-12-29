#include <iostream>
using namespace std;
string decide_action(int front, int left) {
    if(front < 15) {
        if(left < 15) {
            return "Turn right";
        } else {
            return "Turn left";
        } }else {
            return "Move Forward";
        }
    }


int main() {
    double front_distance;
    double left_distance;

    while(true) {
        cout << "Enter front sensor distance (cm):";
        if(cin >> front_distance) {
            if(front_distance >= 0) {
                break;
            }
            cout << "Distance cannot be negative. Try again!" << endl;
        } else {
            cout << "Invalid input. Enter a number !" << endl;
            cin.clear();
            cin.ignore(1000 , '\n');
        }
    }

    while(true) {
        cout << "Enter left sensor distance (cm):";
        if(cin >> left_distance) {
            if(left_distance >= 0) {
                break;
            }
            cout << "Distance cannot be negative. Try again!" << endl;
        } else {
            cout << "Invalid input. Enter a number!" << endl;
            cin.clear();
            cin.ignore(1000 , '\n');
        }
    }
     if ( front_distance < 0 || left_distance < 0) {
    cout << "Invalid input distance can't be negative!" << endl;
    return 1;
   }

    string action = decide_action(front_distance, left_distance);
    cout << "Robot action: " << action << endl;

  
 /*  if(front_distance < 15) {
    if(left_distance < 15) {
        cout << "Obstacle ahead and on the left. Turn right!" << endl;
    } else {
        cout << "Obstacle ahead. Turn left!" << endl;
    }
   } else {
    cout << "path clear. Move forward!" << endl;
   } */
} 