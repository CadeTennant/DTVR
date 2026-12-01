//Cade Tennant 
//University of Arkansas
//College of Engineering 
//Mechanical Engineering Sophomore

//Includes:
#include <arduino.h> //basic
#include <Stepper.h> //For Stepper control
#include <Wire.h> //For button control


//Global Constants for System setup
const int SHOTANGLE = 18 //Degrees
const int SHOTSPERREV = 20 //# of shots for each 360 record

//Const for stepper motor
const int STEPSPERREV = 2038;    //Steps per Revolution.    Intended for record keeping
const int STEPSPERSHOT = STEPSPERREV/SHOTSPERREV;    //Steps for each shot      ROUNDED UP WHEN USING INT ASSIGNMENT!!!
const int MP0 = 0;               //Pin 0 of stepper         INPUT REAL VALUE
const int MP1 = 1;               //Pin 1 of Stepper         INPUT REAL VALUE
const int MP2 = 2;               //Pin 2 of Stepper         INPUT REAL VALUE
const int MP3 = 3;               //Pin 3 of Stepper         INPUT REAL VALUE
const int MOTORSPEED = 5;        //Speed of motor (RPM)
const int GEARRATIO = 2.5;      //Gear input ratio of driven gear to main gear
const int STEPSPER90 = STEPSPERREV/4; //number of steps needed to go 90 degrees
const int STEPSPER90RATIO = STEPSPER90 * GEARRATIO;  //steps per 90 degrees with gear ratio applied
const int SHOTS90 = SHOTSPERREV/4;        //number of photos taken for a 90 degree scan
//Motor setup for Arduino 
Stepper PanMechStep(STEPSPERREV, MP0, MP1, MP2, MP3)

void setup() {
  //Code runs once
  PanMechStep.setSpeed(MOTORSPEED); //Set speed in RPM
}

void loop() {
  // put your main code here, to run repeatedly:

  PanMechStep.step(STEPSPERREV/4); //rotate to 1/4 of total revolution arc.
  //rotate positive 
  for (int i = 0;i < 3; i++){
    PanMechStep.step(STEPSPERSHOT);
    delay(100);
    }
  //rotate negative
  for (int i = 0; i < 5; i++){
    PanMechStep.step(-STEPSPERSHOT);
    delay(100);
  }
  delay (1000);


  //90 degree shot case Needs to take 5 shots, edge, 1/4, 1/2, 3/4, full angle
  PanMechStep.Step(STEPSPER90RATIO / 2)
  for (int i = 0; i < 4)
    PanMechStep.Step(-STEPSPER90RATIO/4)   //move 45 degrees, take first shot





}
