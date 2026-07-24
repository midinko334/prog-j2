#include <SoftwareSerial.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

SoftwareSerial BTserial(2, 3);  // RX | TX

int BTint = 0;
int SW1 = 1;
int SW2 = 1;
int SW3 = 1;
int SW4 = 1;

void setup() 
{
  pinMode(9, INPUT_PULLUP);
  pinMode(10, INPUT_PULLUP);
  pinMode(11, INPUT_PULLUP);
  pinMode(12, INPUT_PULLUP);

  BTserial.begin(9600);

  // OLED 初期化
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    // ディスプレイ接続失敗時はループに入って止める
    for(;;);
  }
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
}

void loop()
{
    SW1 = digitalRead(9);
    SW2 = digitalRead(10);
    SW3 = digitalRead(11);
    SW4 = digitalRead(12);

    if(SW1 == LOW){
      BTserial.write('9');
    }
    if(SW2 == LOW){
      BTserial.write('3');
    }
    if(SW3 == LOW){
      BTserial.write('1');
    }
    if(SW4 == LOW){
      BTserial.write('7');
    }
    if(0){
      BTserial.write('5');
    }

    BTserial.write('0');

    // OLEDへの表示更新
    display.clearDisplay();
    display.setCursor(0, 0);
    display.print("SW1: "); display.println(SW1 == LOW ? "ON" : "OFF");
    display.print("SW2: "); display.println(SW2 == LOW ? "ON" : "OFF");
    display.print("SW3: "); display.println(SW3 == LOW ? "ON" : "OFF");
    display.print("SW4: "); display.println(SW4 == LOW ? "ON" : "OFF");
    display.display();

    //delay(100); // 表示がちらつかないように少し待つ
}
