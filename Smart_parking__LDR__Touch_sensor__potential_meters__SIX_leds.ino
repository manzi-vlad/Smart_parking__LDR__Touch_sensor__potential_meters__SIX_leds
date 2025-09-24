

#include <Servo.h>

Servo myservo;  // create servo object to control a servo

int LDRpin = A0;
int POTpin1=A1;
int POTpin2=A2;
int touchSensor=12;

  int ledClose=8;
  int ledOpen1=7;
  int ledOpen2=6;
  int ledOpen3=5;
  int ledOpen4=4;
  int ledOpen5=3;
  int ledOpen6=2;
  
int LDRval;    
int touchVal;
int POTvalue1;
int POTvalue2;

void setup() {
  myservo.attach(9); 
  Serial.begin(9600); 
  pinMode(ledOpen1,OUTPUT);
  pinMode(ledOpen2,OUTPUT);
  pinMode(ledOpen3,OUTPUT);
  pinMode(ledOpen4,OUTPUT);
  pinMode(ledOpen5,OUTPUT);
  pinMode(ledOpen6,OUTPUT);
  pinMode(ledClose,OUTPUT);
  pinMode(POTpin1,INPUT);
  pinMode(POTpin2,INPUT);
  pinMode(touchSensor,INPUT);
  pinMode(LDRpin,INPUT);
  
}

void loop() {
  LDRval = analogRead(LDRpin);  
  Serial.print("LDR Value: ");
  Serial.println(LDRval); 

  POTvalue1 = analogRead(POTpin1);
Serial.print("POT Value 1: ");
  Serial.println(POTvalue1); 

    POTvalue2 = analogRead(POTpin2);
Serial.print("POT Value 2: ");
  Serial.println(POTvalue2); 

touchVal=digitalRead(touchSensor);
Serial.print("Touch Value: ");
  Serial.println(touchVal); 

Serial.println();

  if(LDRval>500 && POTvalue1>500&& POTvalue1<540 && POTvalue2>800&& POTvalue2<840 && touchVal==HIGH ){
    myservo.write(180); 
    digitalWrite(ledOpen1,HIGH);
    digitalWrite(ledOpen2,LOW);
    digitalWrite(ledOpen3,LOW);
    digitalWrite(ledOpen4,LOW);
    digitalWrite(ledOpen5,LOW);
    digitalWrite(ledOpen6,LOW);
    digitalWrite(ledClose,LOW); 
    delay(2000);

    digitalWrite(ledOpen1,LOW);
    digitalWrite(ledOpen2,HIGH);
    digitalWrite(ledOpen3,LOW);
    digitalWrite(ledOpen4,LOW);
    digitalWrite(ledOpen5,LOW);
    digitalWrite(ledOpen6,LOW);
    digitalWrite(ledClose,LOW); 
    delay(1000);

        digitalWrite(ledOpen1,LOW);
    digitalWrite(ledOpen2,LOW);
    digitalWrite(ledOpen3,HIGH);
    digitalWrite(ledOpen4,LOW);
    digitalWrite(ledOpen5,LOW);
    digitalWrite(ledOpen6,LOW);
    digitalWrite(ledClose,LOW); 
    delay(1000);

        digitalWrite(ledOpen1,LOW);
    digitalWrite(ledOpen2,LOW);
    digitalWrite(ledOpen3,LOW);
    digitalWrite(ledOpen4,HIGH);
    digitalWrite(ledOpen5,LOW);
    digitalWrite(ledOpen6,LOW);
    digitalWrite(ledClose,LOW); 
    delay(1000);

        digitalWrite(ledOpen1,LOW);
    digitalWrite(ledOpen2,LOW);
    digitalWrite(ledOpen3,LOW);
    digitalWrite(ledOpen4,LOW);
    digitalWrite(ledOpen5,HIGH);
    digitalWrite(ledOpen6,LOW);
    digitalWrite(ledClose,LOW); 
    delay(1000);

        digitalWrite(ledOpen1,LOW);
    digitalWrite(ledOpen2,LOW);
    digitalWrite(ledOpen3,LOW);
    digitalWrite(ledOpen4,LOW);
    digitalWrite(ledOpen5,LOW);
    digitalWrite(ledOpen6,HIGH);
    digitalWrite(ledClose,LOW); 
    delay(1000);
    }     
  else{
    myservo.write(90);    
    digitalWrite(ledOpen1,LOW);
    digitalWrite(ledOpen2,LOW);
    digitalWrite(ledOpen3,LOW);
    digitalWrite(ledOpen4,LOW);
    digitalWrite(ledOpen5,LOW);
    digitalWrite(ledOpen6,LOW);
    digitalWrite(ledClose,HIGH); 
    delay(1000);
  }                  
  
   


}                        
