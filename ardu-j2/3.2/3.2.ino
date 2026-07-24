int n=1000;
int val1=0;
int val2=0;

void setup() {
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,INPUT);
  pinMode(5,INPUT);
}

void loop() {
  val1=digitalRead(4);
  val2=digitalRead(5);
  digitalWrite(2,val1);
  digitalWrite(3,HIGH);
  delay(n);
  val1=digitalRead(4);
  val2=digitalRead(5);
  digitalWrite(2,HIGH);
  digitalWrite(3,val2);
  delay(n);
}
