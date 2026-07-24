#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
char a,dum;
int b,c,d,e;
b=0;
srand((unsigned int)time(NULL));
while(1){
    printf("\x1b[39m100連ガチャを引きますか (Y/n)");
    scanf("%c%c",&a,&dum);
    if((a=='n')||(a=='N')) return 0;
  for(int i=0;i<100;i++){
    b=rand();
  if(b==0) printf("\x1b[38;5;178m*9  ");
  else if(b%65536==0) printf("\x1b[38;5;21m*8  ");
  else if(b%8192==0) printf("\x1b[38;5;11m*7+ ");
  else if(b%4096==0) printf("\x1b[38;5;11m*7  ");
  else if(b%1024==0) printf("\x1b[38;5;13m*6+ ");
  else if(b%512==0) printf("\x1b[38;5;13m*6  ");
  else if(b%128==0) printf("\x1b[38;5;14m*5+ ");
  else if(b%64==0) printf("\x1b[38;5;14m*5  ");
  else if(b%32==0) printf("\x1b[39m*0  ");
  else if(b%16==0) printf("\x1b[38;5;9m*4  ");
  else if(b%8==0) printf("\x1b[38;5;10m*3  ");
  else if(b%4==0) printf("\x1b[38;5;12m*2  ");
  else if(b%2==0) printf("\x1b[37m*1  ");
  else printf("\x1b[39m*0  ");
  if(i%10==9) printf("\n");
    }
}
printf("\n");
return 0;
}

