#include <SoftwareSerial.h>
 
SoftwareSerial BTserial(2, 3);  // RX,TX
 
int BTint = 0;
int SW = 1;
 
 
void setup() 
{
  pinMode(13, OUTPUT);
  
    BTserial.begin(9600);
    
}
 
void loop()
{
 
    if (BTserial.available())
    {  
        BTint = BTserial.read();
 
        if(BTint == '1'){
          digitalWrite(13, HIGH);
          BTserial.println("ON");
        } else if(BTint == '0'){
          digitalWrite(13, LOW);
          BTserial.println("OFF");
        }
    }
 
delay(200);
 
}
