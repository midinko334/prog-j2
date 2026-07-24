const int pin = 12;
const int wait = 5;
int CLK = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(pin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i=0;1;i++){
    digitalWrite(pin,CLK);
    delay(wait);
    CLK=1-CLK;
  }
}
