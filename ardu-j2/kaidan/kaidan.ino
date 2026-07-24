const int LED1 = 4;
const int LED2 = 5;
int a = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(LED1,OUTPUT);
  pinMode(LED2,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED1,HIGH);
  digitalWrite(LED2,LOW);
  a = a + 1;
  delay(1000);
  if(a==210) a=0;
}
