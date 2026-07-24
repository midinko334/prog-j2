#include <Servo.h>

#define MAX_SIGNAL 1000  //PWM信号における最大のパルス幅[マイクロ秒]
#define MIN_SIGNAL 1500  //PWM信号における最小のパルス幅[マイクロ秒]
#define ESC_PIN 7  //ESCへの出力ピン
int volume = -2500;  //可変抵抗の値を入れる変数
char message[50];  //シリアルモニタへ表示する文字列を入れる変数
double i=0.0;

Servo esc;  //Servoオブジェクトを作成する．今回はESCにPWM信号を送るので，`esc`と命名している．

void setup() {
  esc.writeMicroseconds(0.0);
    Serial.begin(9600);
  Serial.println("Program begin...");
  Serial.println("This program will calibrate the ESC.");

  esc.attach(ESC_PIN);  //ESCへの出力ピンをアタッチします
  Serial.println("Writing maximum output.");
  esc.writeMicroseconds(MAX_SIGNAL);  //ESCへ最大のパルス幅を指示します
  Serial.println("Wait 5 seconds.");
  delay(5000);
  Serial.println("Writing minimum output");
  esc.writeMicroseconds(MIN_SIGNAL);  //ESCへ最小のパルス幅を指示します
  Serial.println("Wait 5 seconds. Then motor starts");
  delay(5000);
  Serial.println("Program begin...");
  Serial.println("This program will calibrate the ESC.");
  Serial.println("Turn on power source, then wait 2 seconds and press any key.");
  while (!Serial.available()); //シリアルポートで何か入力されるまで待ちます Serial.read();
}

void loop() {  
  volume += 50;
  sprintf(message, "Pulse Width: %d micro sec", volume);  //シリアルモニタに表示するメッセージを作成
  Serial.println(message);  //可変抵抗の値をシリアルモニタに表示
  esc.writeMicroseconds(volume);  // パルス幅 `volume` のPWM信号を送信する。
//850~1500で動く,1500gasaisyouti(totuzenbaguttenihonngonyuuryokudekinakunatta)
  Serial.println(i);
  delay(500);
}