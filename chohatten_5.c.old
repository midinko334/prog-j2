#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#define MAX 100000
#define SEISEI 93268


int main(void)
{
  srand((unsigned int)time(NULL));
  int bango[MAX],flag=1,bangosimo[4],k;
  char dum,c;
  for(int i=0;i<SEISEI;i++){
    do{
      bango[i]=rand()%MAX;
      flag=0;
      for(int j=0;j<i;j++){
	if(bango[j]==bango[i]) flag=1;
      }
    }while(flag);
    if(i%(SEISEI/100)==0){
      system("clear");
      printf("now loading:%d\%\n",i/(SEISEI/100));
    }
  }

  for(int i=0;i<SEISEI;i++){

    k=MAX/100;
    for(int j=0;j<4;j++){
      bangosimo[j]=bango[i]/k%10;
      k=k/10;
    }

    printf("%5d:0438-0%d-",i,bango[i]/(MAX/10));
    for(int j=0;j<4;j++) printf("%d",bangosimo[j]);
    printf("\n");

    if(i%10==9){
      printf("next(plz press enter):");
      do{
	flag=1;
        if((c = getchar()) == '\n'){flag=0;}
      }while(flag);
    }

  }

  return 0;
}
