int n=1000;

void setup() {
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
}

void loop() {
  digitalWrite(2,LOW);
  digitalWrite(3,HIGH);
  delay(n);
  digitalWrite(2,HIGH);
  digitalWrite(3,LOW);
  delay(n);
}
