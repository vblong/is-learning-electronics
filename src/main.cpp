#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);
void setup4();
void loop4();
void setup5();
void loop5();

void setup()
{
  // put your setup code here, to run once:
  setup5();
}

void loop()
{
  // put your main code here, to run repeatedly:
  loop5();
}

// put function definitions here:
int myFunction(int x, int y)
{
  return x + y;
}