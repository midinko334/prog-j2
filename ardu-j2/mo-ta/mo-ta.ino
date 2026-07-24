//DC MOTOR CW/CCW and SPEED CONTROL (PWM =490Hz)
int IN1 = 4;
int IN2 = 5;
int IN3 = 6;
int IN4 = 7;
int VR_PIN = A0;
int VR_PIN2 = A0;
int VR_VALUE;
int PWM_VALUE;
int VR_VALUE2;
int PWM_VALUE2;
int STATUS = 0;
int STATUS2 = 0;
void setup() {
}
void READ_VR(void){
 VR_VALUE = analogRead(VR_PIN);
 if ((VR_VALUE >=500) && (VR_VALUE <=523))STATUS = 0; //BREAK
 if(VR_VALUE <=499){ //CCW
 STATUS = 1;
 PWM_VALUE = (500 - VR_VALUE)/2;//1to500
 }
 if(VR_VALUE >=524){ //CW
 STATUS = 2;//
 PWM_VALUE = (VR_VALUE - 523)/2;
 }
}
void PWM_SYORI(){
 if (STATUS == 0){ //BREAK
 analogWrite(IN1,255);
 analogWrite(IN2,255);
 }
 if (STATUS == 1){ //CCW
 analogWrite(IN1,PWM_VALUE);
 analogWrite(IN2,0);
 }
 if (STATUS == 2){ //CW
 analogWrite(IN1,0);
 analogWrite(IN2,PWM_VALUE);
 }
}

//void READ_VR2(void){
// VR_VALUE2 = analogRead(VR_PIN2);
// if ((VR_VALUE2 >=500) && (VR_VALUE2 <=523))STATUS2 = 0; //BREAK
// if(VR_VALUE2 <=499){ //CCW
// STATUS2 = 1;
// PWM_VALUE2 = (500 - VR_VALUE2)/2;//1to500
// }
// if(VR_VALUE2 >=524){ //CW
// STATUS2 = 2;//
// PWM_VALUE2 = (VR_VALUE2 - 523)/2;
// }
//}
//void PWM_SYORI2(){
// if (STATUS2 == 0){ //BREAK
// analogWrite(IN3,255);
// analogWrite(IN4,255);
// }
// if (STATUS2 == 1){ //CCW
// analogWrite(IN3,PWM_VALUE);
// analogWrite(IN4,0);
// }
// if (STATUS2 == 2){ //CW
// analogWrite(IN3,0);
// analogWrite(IN4,PWM_VALUE);
// }
//}
void loop(){
 READ_VR();
 PWM_SYORI();
// READ_VR2();
// PWM_SYORI2();
 delay(50);
}
