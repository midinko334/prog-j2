#include <stdio.h>

int main(){

int age=0;
int inputage=0;
int ageloop;

ageloop=0;
while(ageloop==0){
  printf("年齢");
  scanf("%d",&inputage);
  if( (inputage>110)||(inputage<0) ){
    printf("範囲は0から110までです。\n");
    }
  else {
    age=inputage;
    ageloop=1;
    }

  }

char min6[8]="無料";
char min12[8]="350円";
char more12[8]="700円";

if(age<6) printf("%s\n",min6);
else if(age<12) printf("%s\n",min12);
else printf("%s\n",more12);

}
