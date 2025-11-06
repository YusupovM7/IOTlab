
#include <Arduino.h>
#include <WiFi.h>

//----------------------------------------------
// GLOBAL VARIABLES and CONSTANTS
// your code here
#define RED_PIN 26

//----------------------------------------------
// FUNCTIONS

//----------------------------------------------
// SETUP FUNCTION
void setup(void) 
{
    // your code here
    pinMode(RED_PIN, OUTPUT);
}


//----------------------------------------------
// LOOP FUNCTION
void loop(void) 
{
    // your code here
    digitalWrite(RED_PIN, HIGH);
    delay(1000);
    digitalWrite(RED_PIN, LOW);
    delay(1000);
}