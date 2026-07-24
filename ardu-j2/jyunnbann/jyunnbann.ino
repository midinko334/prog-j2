const int LED1 = 12;
const int LED2 = 11;
const int LED3 = 10;
const int LED4 = 9;
int a = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(LED1,OUTPUT);
  pinMode(LED2,OUTPUT);
  pinMode(LED3,OUTPUT);
  pinMode(LED4,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(a%4==0) digitalWrite(LED1,HIGH); else digitalWrite(LED1,LOW);
  if(a%4==1) digitalWrite(LED2,HIGH); else digitalWrite(LED2,LOW);
  if(a%4==2) digitalWrite(LED3,HIGH); else digitalWrite(LED3,LOW);
  if(a%4==3) digitalWrite(LED4,HIGH); else digitalWrite(LED4,LOW);
  a = a + 1;
  delay(100);
  if(a==200) a=0;
}
