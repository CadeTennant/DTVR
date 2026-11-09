//Cade Tennant 
//University of Arkansas
//College of Engineering 
//Mechanical Engineering Major

//Includes:
#include <arduino.h> //basic
#include <Stepper.h> //For Stepper control
#include <Wire.h> //For button controll


//Global Constants for System setup
const int SHOTANGLE = 18
//Const for stepper motor
const int STEPSPERREV = 2038;    //Steps per Revolution.    Intended for record keeping
const int STEPSPERSHOT = 102;    //Steps for each shot      ROUNDED UP!!!
const int MP0 = 0;               //Pin 0 of stepper         INPUT REAL VALUE
const int MP1 = 1;               //Pin 1 of Stepper         INPUT REAL VALUE
const int MP2 = 2;               //Pin 2 of Stepper         INPUT REAL VALUE
const int MP3 = 3;               //Pin 3 of Stepper         INPUT REAL VALUE

//Motor setup for Arduino
Stepper PanMechStep(STEPSPERREV, MP0, MP1, MP2, MP3)

void setup() {
  //Code runs once
  PanMechStep.setSpeed(5); //Set speed in RPM
}

void loop() {
  // put your main code here, to run repeatedly:
  //rotate positive 
  for (int i = 0;i < 3; i++){
    PanMechStep.step(STEPSPERSHOT);
    delay(100);
    }
  
  for (int i = 0; i < 5; i++){
    PanMechStep.step(-STEPSPERSHOT);
    delay(100);
  }
  delay (1000);



}
