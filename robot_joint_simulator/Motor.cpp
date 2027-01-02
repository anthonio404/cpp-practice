#include "Motor.h"

Motor::Motor() {
    resistance = 2.0;
    inductance = 0.002;
    motor_constant = 0.05;
    inertia = 0.0005;
    friction = 0.0001;
    current = 0.0;
    omega = 0.0;
    angle = 0.0;
}
void Motor::update(double voltage, double load_torque, double time_step){
    double di_dt;
    double domega_dt;
    double dangle_dt;

    di_dt = (voltage - resistance * current - motor_constant * omega) / inductance;
    domega_dt = (motor_constant * current - friction * omega - load_torque) / inertia;
    dangle_dt = omega;

    current += di_dt * time_step;
    omega += domega_dt * time_step;
    angle += dangle_dt * time_step;

}

double Motor::getCurrent() {
    return current;
}

double Motor::getOmega() {
    return omega;
}

double Motor::getAngle() {
    return angle;
}