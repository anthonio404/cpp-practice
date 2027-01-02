#ifndef MOTOR_H
#define MOTOR_H

class Motor {
private:
double resistance;
double inductance;
double motor_constant;
double inertia;
double friction;
double current;
double omega;
double angle;

public:
 Motor();

 void update(double voltage, double load_torque, double time_step);
 
 double getCurrent();
 double getOmega();
 double getAngle();
};

#endif