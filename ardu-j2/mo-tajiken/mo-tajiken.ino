//DC MOTOR CW/CCW and SPEED CONTROL (PWM =490Hz)
int IN1 = 4;
int IN2 = 5;
int IN3 = 6;
int IN4 = 7;
int VR_PIN = A0;
void setup() {
}
void SEITEN1(){
 analogWrite(IN1,255);
 analogWrite(IN2,0);
}
void STOP1(){
 analogWrite(IN1,0);
 analogWrite(IN2,0);
}
void GYAKUTEN1(){
 analogWrite(IN1,0);
 analogWrite(IN2,255);
}
void SEITEN2(){
 analogWrite(IN3,255);
 analogWrite(IN4,0);
}
void STOP2(){
 analogWrite(IN3,0);
 analogWrite(IN4,0);
}
void GYAKUTEN2(){
 analogWrite(IN3,0);
 analogWrite(IN4,255);
}

void loop(){
 SEITEN1();
 SEITEN2();
 delay(1000);
 STOP1();
 STOP2();
 delay(1000);
 GYAKUTEN1();
 GYAKUTEN2();
 delay(1000);
 STOP1();
 STOP2();
 delay(1000);
}
