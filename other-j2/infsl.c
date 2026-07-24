#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
system("sl || sudo apt install sl");
int a;
char b[20];
while(1){
  srand((unsigned int)time(NULL));
  a=rand() %8;
  if((a>=0)&&(a<=3)) sprintf(b,"sl");
  if(a==4) sprintf(b,"sl -l");
  if((a>=5)&&(a<=6)) sprintf(b,"sl -c");
  if(a==7) sprintf(b,"sl -a");
  system(b);
  }
}
