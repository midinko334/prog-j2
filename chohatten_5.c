#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#define MAX 100000
#define SEISEI 93268

int main(){

  system("clear");
  srand((unsigned)time(NULL));
  int random;
  char c;
  int bango[MAX],flag=1,bangosimo[4],bangonaka,k,dum;
  for(int i=0;i<MAX;i++) bango[i]=i;
  for(int i=0;i<MAX;i++){
    dum=bango[i];
    random=rand()%MAX;
    bango[i]=bango[random];
    bango[random]=dum;
  }

  for(int i=0;i<SEISEI;i++){

    k=MAX/100;
    for(int j=0;j<4;j++){
      bangosimo[j]=bango[i]/k%10;
      k=k/10;
    }
    bangonaka=bango[i]/(MAX/10);

    printf("%5d:0438-0%d-",i,bangonaka);
    for(int j=0;j<4;j++) printf("%d",bangosimo[j]);
    printf("\n");

    if(i%10==9){
      printf("next(plz press enter):");
      do{
        flag=1;
        if((c = getchar()) == '\n'){flag=0;system("clear");}
      }while(flag);
    }
  }

}
