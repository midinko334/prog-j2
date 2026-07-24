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
  if(a%2==0) digitalWrite(LED1,HIGH); else digitalWrite(LED1,LOW);
  if(a%3==0) digitalWrite(LED2,HIGH); else digitalWrite(LED2,LOW);
  if(a%5==0) digitalWrite(LED3,HIGH); else digitalWrite(LED3,LOW);
  if(a%7==0) digitalWrite(LED4,HIGH); else digitalWrite(LED4,LOW);
  a = a + 1;
  delay(1000);
  if(a==210) a=0;
}
