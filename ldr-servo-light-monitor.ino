#include<Servo.h>
int servoPin = 9;
int lightVal;
int lightPin = A4;
int dt = 250;
int angle;
Servo myServo;

void setup() {
  // put your setup code here, to run once:
 Serial.begin(9600);
 pinMode(lightPin,INPUT);
 pinMode(servoPin,OUTPUT);
 myServo.attach(servoPin);

}

void loop() {
  // put your main code here, to run repeatedly:
  lightVal = analogRead(lightPin);
  
  delay(dt);
  angle = (-32./169.)*lightVal+32.*985./169.;
  myServo.write(angle);
  Serial.println(angle);
}
