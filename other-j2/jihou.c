#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
char a,b[50],b1[50],c[512];
char dumb,dumc;
dumb='1';
  time_t t1;
  struct tm *local;
  int yea,mon,day,hou,min,sec;
while(1){
if(t1/5!=time(NULL)/5){
  t1=time(NULL);
  local=localtime(&t1);
  yea=(local->tm_year)+1900;
  mon=(local->tm_mon)+1;
  day=(local->tm_mday);
  hou=(local->tm_hour);
  min=(local->tm_min);
  sec=(local->tm_sec);
  printf("%d/%d/%d,%d:%d:%d\n",yea,mon,day,hou,min,sec);
}
}
return 0;
}
