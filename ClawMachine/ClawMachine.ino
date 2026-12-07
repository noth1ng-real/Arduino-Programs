#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

Adafruit_PWMServoDriver pwm;

void setup()
{
    pinMode(A0, INPUT);
    pinMode(A1, INPUT);
    pinMode(A2, INPUT);
    pinMode(A3, INPUT);

    Serial.begin(9600);

    pwm.begin();
    pwm.setPWMFreq(50);
}

void loop()
{
    // BASE
    int basePotVal = analogRead(A0);
    float baseVoltage = basePotVal * (5.0 / 1023.0);
    int basePulseUs = map(basePotVal, 0, 1023, 600, 2400);

    pwm.writeMicroseconds(0, basePulseUs);

    // BOOM
    int boomPotVal = analogRead(A1);
    float boomVoltage = boomPotVal * (5.0 / 1023.0);
    int boomPulseUs = map(boomPotVal, 0, 1023, 600, 2400);

    pwm.writeMicroseconds(1, boomPulseUs);

    // JIB
    int jibPotVal = analogRead(A2);
    float jibVoltage = jibPotVal * (5.0 / 1023.0);
    int jibPulseUs = map(jibPotVal, 0, 1023, 600, 2400);

    pwm.writeMicroseconds(2, jibPulseUs);

    // CLAW
    int clawPotVal = analogRead(A3);
    float clawVoltage = clawPotVal * (5.0 / 1023.0);
    int clawPulseUs = map(clawPotVal, 0, 1023, 600, 2400);

    pwm.writeMicroseconds(3, clawPulseUs);

    Serial.print("\nCur BASE PotV: ");
    Serial.print(baseVoltage);

    Serial.print(", BOOM PotV: ");
    Serial.print(boomVoltage);

    Serial.print(", JIB PotV: ");
    Serial.print(jibVoltage);

    Serial.print(", CLAW PotV: ");
    Serial.print(clawVoltage);

    delay(100);
}