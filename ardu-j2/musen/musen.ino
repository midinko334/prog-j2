#include <SoftwareSerial.h>
 
SoftwareSerial BTserial(2, 3);  // RX,TX
 
int BTint = 0;
int SW = 1;
 
 
void setup() 
{
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  
    BTserial.begin(9600);
    
}
 
void loop()
{
 
    if (BTserial.available())
    {  
        BTint = BTserial.read();
 
        if(BTint == 'w'){
          digitalWrite(12, HIGH);
          digitalWrite(13, HIGH);
          BTserial.println("OK");
        } else if(BTint == 'a'){
          digitalWrite(12, HIGH);
          digitalWrite(13, LOW);
          BTserial.println("OK");
        } else if(BTint == 'd'){
          digitalWrite(12, LOW);
          digitalWrite(13, HIGH);
          BTserial.println("OK");
        } else if(BTint == 's'){
          digitalWrite(12, LOW);
          digitalWrite(13, LOW);
          BTserial.println("OK");
        }
    }
 
delay(200);
 
}
