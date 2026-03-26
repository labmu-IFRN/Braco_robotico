#include <Servo.h>

#define joyX A1
#define joyY A2

int valX = 0;
int valY = 0;

int potpin = A0;
int val = 0;
int pos_junta1 = 90;
int pos_junta2 = 90;

unsigned long tempo_garra = 0;
unsigned long tempo_junta1 = 0;
unsigned long tempo_junta2 = 0;

Servo servo_garra;
Servo servo_junta1;
Servo servo_junta2;  

void setup() {
  servo_garra.attach(2);  
  servo_junta1.attach(3);
  servo_junta2.attach(4);
}

void loop() {
  if(millis() - tempo_garra >= 15){
    val = analogRead(potpin);
    val = map(val, 0, 1023, 0, 180);
    servo_garra.write(val);

    tempo_garra = millis();
  }

  if(millis() - tempo_junta1 >= 15){
    valY = analogRead(joyY);
    pos_junta1 = map(valY, 0, 1023, 0, 180); 
    servo_junta1.write(pos_junta1);

    tempo_junta1 = millis();
  }

  if(millis() - tempo_junta2 >= 15){
    valX = analogRead(joyX);
    pos_junta2 = map(valX, 0, 1023, 0, 180); 
    servo_junta2.write(pos_junta2);

    tempo_junta2 =  millis();
  }
  
}
