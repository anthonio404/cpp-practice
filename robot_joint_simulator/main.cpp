#include <iostream>
#include <fstream>
#include "Motor.h"
using namespace std;

int main() {

    Motor motor;

    double voltage = 12.0;
    double time_step = 0.0001;
    double total_simulation_time = 2.0;
    double time = 0.0;
    double load_torque = 0.0;

    ofstream file("motor_data.csv");

    if(!file.is_open()){
        cerr << "Failed to open motor_data.csv\n";
        return 1;
    }
    file << "time,current,omega,angle\n";

    while (time < total_simulation_time) {
        motor.update(voltage, load_torque, time_step);
        time += time_step;

        file << time << ","
             << motor.getCurrent() << ","
             << motor.getOmega() << ","
             << motor.getAngle() << "\n";
    }
    file.close();

    cout << "Final current: " << motor.getCurrent() << "A\n";
    cout << "Final angular velocity: " << motor.getOmega() << "rad/s\n";
    cout << "Final angle: " << motor.getAngle() << "rad\n";
    return 0;
}