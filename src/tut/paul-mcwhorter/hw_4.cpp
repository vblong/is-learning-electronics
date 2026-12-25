// const int EYE_PIN = 9;

// enum Mood {
//   SLEEPING,
//   IDLE,
//   EXCITED
// };

// Mood currentMood = SLEEPING;

// void setup() {
//   // put your setup code here, to run once:
//   pinMode(EYE_PIN, OUTPUT);
// }

// void setMood(Mood mood) {
//   switch(mood) {
//     case SLEEPING:
//       analogWrite(EYE_PIN, 26);
//       break;
//     case IDLE:
//       analogWrite(EYE_PIN, 128);
//       break;
//     case EXCITED:
//       analogWrite(EYE_PIN, 255);
//       break;
//   }
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   // int delayMs = 24;
//   // digitalWrite(13, HIGH);
//   // delay(100);
//   // digitalWrite(13, LOW);
//   // delay(900);
//   delay(2000);
//   if(currentMood == SLEEPING)
//     currentMood = EXCITED;
//   else
//     currentMood = SLEEPING;
//   setMood(IDLE);
// }

// red x 5, green x 10, blue x 15
#include <Arduino.h>
int redPin = 8;
int redSpeed = 100;
int greenPin = 9;
int greenSpeed = 250;
int bluePin = 10;
int blueSpeed = 500;

void setup4()
{
    pinMode(redPin, OUTPUT);
    pinMode(greenPin, OUTPUT);
    pinMode(bluePin, OUTPUT);
}

void loop4()
{
    for (int i = 0; i < 5; i++)
    {
        digitalWrite(redPin, HIGH);
        delay(redSpeed);

        digitalWrite(redPin, LOW);
        delay(redSpeed);
    }
    for (int i = 0; i < 10; i++)
    {
        digitalWrite(greenPin, HIGH);
        delay(greenSpeed);

        digitalWrite(greenPin, LOW);
        delay(greenSpeed);
    }
    for (int i = 0; i < 15; i++)
    {
        digitalWrite(bluePin, HIGH);
        delay(blueSpeed);

        digitalWrite(bluePin, LOW);
        delay(blueSpeed);
    }
}