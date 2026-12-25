#include <Arduino.h>
#include <stdio.h>

int *toBinary(int input, int size);

int bit1Pin = 8;
int bit2Pin = 9;
int bit3Pin = 10;
int bit4Pin = 11;
int delayTime = 500;

void setup5()
{
    pinMode(bit1Pin, OUTPUT);
    pinMode(bit2Pin, OUTPUT);
    pinMode(bit3Pin, OUTPUT);
    pinMode(bit4Pin, OUTPUT);
}

void loop5()
{
    for (int i = 0; i < 16; i++)
    {
        int *binArr = toBinary(i, 4);
        // printf("%d%d%d%d", binArr[0], binArr[1], binArr[2], binArr[3]);
        if (binArr[0] == 1)
            digitalWrite(bit1Pin, HIGH);
        else
            digitalWrite(bit1Pin, LOW);
        if (binArr[1] == 1)
            digitalWrite(bit2Pin, HIGH);
        else
            digitalWrite(bit2Pin, LOW);
        if (binArr[2] == 1)
            digitalWrite(bit3Pin, HIGH);
        else
            digitalWrite(bit3Pin, LOW);
        if (binArr[3] == 1)
            digitalWrite(bit4Pin, HIGH);
        else
            digitalWrite(bit4Pin, LOW);
        // digitalWrite(bit1Pin, binArr[0] ? LOW : HIGH);
        // digitalWrite(bit2Pin, binArr[1] ? LOW : HIGH);
        // digitalWrite(bit3Pin, binArr[2] ? LOW : HIGH);
        // digitalWrite(bit4Pin, binArr[3] ? LOW : HIGH);
        delay(delayTime);
    }

    delay(1000);

    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, LOW);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, LOW);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, LOW);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, LOW);
    // delay(delayTime);
    // digitalWrite(bit1Pin, HIGH);
    // digitalWrite(bit2Pin, HIGH);
    // digitalWrite(bit3Pin, HIGH);
    // digitalWrite(bit4Pin, HIGH);
    // delay(delayTime);
}