// C++ code
//
#include <Servo.h>

Servo servo_8;

void setup()
{
  servo_8.attach(8, 500, 2500);
  pinMode(3, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(A0, OUTPUT);
  pinMode(A0, INPUT);
  pinMode(5, OUTPUT);

  servo_8.write(0);
  digitalWrite(3, LOW);
  digitalWrite(5, LOW);
  digitalWrite(A0, HIGH);
}

void loop()
{
  if (digitalRead(A0) == LOW) {
    digitalWrite(3, HIGH);
    tone(5, 523, 3000); // play tone 60 (C5 = 523 Hz)
    servo_8.write(90);
    delay(5000); // Wait for 5000 millisecond(s)
    servo_8.write(0);
    noTone(5);
    digitalWrite(3, LOW);
  }
}