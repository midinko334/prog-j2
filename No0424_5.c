#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#define MAXNUM 6000000

int main(){

int ransuu,deme[6]={0,0,0,0,0,0},deyasusa;

printf("2のでやすさ倍率〔%〕:");
scanf("%d",&deyasusa);
srand((unsigned int)time(NULL));

for(int i=0;i<MAXNUM;i++){
  ransuu=rand()%(500+deyasusa);

  if(ransuu>=500){
    deme[1]++;
    printf("2\n");
    }
  else if(ransuu<100){
    deme[0]++;
    printf("1\n");
    }
  else{
    printf("%d\n",ransuu/100+1);
    deme[ransuu/100+1]++;
    }

  }

for(int j=1;j<7;j++) printf("\n%d-%d回",j,deme[j-1]);
printf("\n");
}
