#include <ESP32Servo.h>

Servo S1;
Servo S2;

int servoAngle;
const int S1_PIN = 18;
const int S2_PIN = 13;   // use a GPIO like 13, 18 or 19

void setup() {
  S1.setPeriodHertz(50);          // standard servo signal rate
  S2.setPeriodHertz(50);
  S1.attach(S1_PIN, 500, 2400);   // pulse range in microseconds
  S2.attach(S2_PIN, 500, 2400);
  Serial.begin(115200);
}

void loop() {
  float v1 = ReadPhoto1();
  float v2 = ReadPhoto2();
  
  servoAngle = constrain(servoAngle,0,180);
  Serial.printf("v1 %.2f v2 %.2f", v1,v2);
  int angle = ADJUST(v1, v2);
  servoAngle += angle; 
  S2.write(servoAngle);
  Serial.println(servoAngle);
  delay(100);
  
}

float ReadPhoto1(){
  float vout1 = analogReadMilliVolts(4) / 1000.0;
  return 3.3 - vout1;
  
}

float ReadPhoto2(){
  float vout2 = analogReadMilliVolts(5) / 1000.0;
  return 3.3 - vout2;
}


int ADJUST(float volt1, float volt2){
  if(volt1 - volt2 > 0.1){ // error is 0.05
    return 10;

  }
  else if(volt2 - volt1 > 0.1){
    return -10;

  }
  else{
    return 0;
  }

}


