#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::Motor cascade(20);
inline pros::Motor intake(12);

//new claw stuff (12-5-26)
inline pros::Motor flip(15); //to flip objects
inline pros::Motor grip(6); //to grip and release objects

//toggle
inline ez::Piston toggler('H');

//inline pros::Motor claw(17); OLD ROLLER ONE
//inline ez::Piston doinker('H'); //change port OLD FOR CLAW

// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');