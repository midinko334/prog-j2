#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

int main(){

int kou1,kou2,answer,coanswer,hardloop,miss,correct,sisoku;
char dum,inputhard[16];
char sisokukigou[4]="+-*/";
unsigned hard,hani;
srand((unsigned int)time(NULL));
hardloop=1;
correct=0;
miss=0;
system("clear");
while(hardloop==1){
//  printf("%d",hard);
  printf("問題の難易度を選択(0:簡単　1:普通　2:難しい):");
  scanf("%s%c",&inputhard,&dum);
  hard=inputhard[0]-'0';
  if(hard<=4){
    hardloop=0;
    }
  else{
    system("clear");
    printf("!!範囲が正しくありません!!\n");
    }
  }
system("clear");
printf("難易度:%d\n",hard);
sleep(1);
system("clear");
printf("3\n");
sleep(1);
system("clear");
printf("2\n");
sleep(1);
system("clear");
printf("1\n");
sleep(1);

while(miss==0){
  system("clear");
  sisoku=rand()%4;
  hani=1;
  if(hard==0) hani=5;
  if(sisoku==0){
    for(int i=0;i<hard;i++) hani=hani*128;
    kou1=rand()%hani+5;
    kou2=rand()%hani+5;
    coanswer=kou1+kou2;
    }
  else if(sisoku==1){
    for(int i=0;i<hard;i++) hani=hani*64;
    kou1=rand()%hani+5;
    kou2=rand()%hani+5;
    kou1=kou1+kou2;
    coanswer=kou1-kou2;
    }
  else if(sisoku==2){
    for(int i=0;i<hard;i++) hani=hani*32;
    kou1=rand()%hani+5;
    kou2=rand()%hani+5;
    coanswer=kou1*kou2;
    }
  else if(sisoku==3){
    for(int i=0;i<hard;i++) hani=hani*16;
    kou1=rand()%hani+5;
    kou2=rand()%hani+5;
    kou1=kou1*kou2;
    coanswer=kou1/kou2;
    }

  printf("%d%c%d=",kou1,sisokukigou[sisoku],kou2);
  scanf("%d",&answer);
  if(answer==coanswer){
    correct++;
    }
  else{
    miss=1;
    }
  }

  sleep(1);
  system("clear");
  printf("連続正解数:%d\n",correct);
}
