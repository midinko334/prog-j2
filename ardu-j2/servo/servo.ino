#include <Servo.h>

Servo myservo;
const int SV_PIN = 7;

void setup() {
  myservo.attach(SV_PIN, 500, 2400);
}

void loop() {
  myservo.write(0);  // サーボモーターを0度の位置まで動かす
  delay(4000);

  myservo.write(90);  // サーボモーターを90度の位置まで動かす
  delay(4000);

  myservo.write(180);  // サーボモーターを180度の位置まで動かす
  delay(4000);
}
