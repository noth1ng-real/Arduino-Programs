#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

Adafruit_PWMServoDriver pwm;

int center = 1472;
int offset = 500;
bool up = true;

void setup()
{
    Serial.begin(9600);

    pwm.begin();
    pwm.setPWMFreq(50);
}

void loop()
{
    // Oscillate between center and offset both sides
    int uS = up ? center + offset : center - offset;
    
    Serial.print("Cur uS: ");
    Serial.println(uS);

    pwm.writeMicroseconds(0, uS);
    pwm.writeMicroseconds(1, uS);
    pwm.writeMicroseconds(2, uS);
    pwm.writeMicroseconds(3, uS);
   
    up = !up;

    delay(1000);
}