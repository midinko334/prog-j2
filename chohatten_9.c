#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#define KETA 13

int passmake(char pass[]){
  int kind;
  srand((unsigned int)time(NULL));
  for(int i=0;i<KETA;i++){
    kind=rand()%36;
    if(kind>=0&&kind<26) pass[i]=kind+'a';
    else if(kind>=26&&kind<36) pass[i]=kind-26+'0';
  }
  pass[KETA]=0;
}

int main(){

  char passwd[KETA+1];
  passmake(passwd);
//  printf("%s\n",passwd);

//初期化
  char input[KETA+1],flag=1,coflag=0,kind=0,check[KETA+1],correct[KETA+1],timeflag=1;
  unsigned long long int zentai=1,sintyoku=1,sttsec,endsec;
  sttsec=(unsigned long long)time(NULL);
  for(int i=0;i<KETA+1;i++) input[i]=0;
  for(int i=0;i<KETA+1;i++) check[i]=0;
  for(int i=0;i<KETA+1;i++) correct[i]=0;

  for(int i=3+1;i<KETA;i++) zentai*=36;

  while(flag){
//0~25→ 'a'~'z'、26~35→ '0'~'9'に変換し、check[]に入れる
    for(int i=0;i<KETA;i++){
      if(input[i]>=0&&input[i]<26) check[i]=input[i]+'a';
      else if(input[i]>=26&&input[i]<26+10) check[i]=input[i]-26+'0';
    }

    coflag=1;
    for(int i=0;i<KETA;i++) if(check[i]!=passwd[i]) coflag=0;
    if(coflag) for(int i=0;i<KETA;i++) correct[i]=check[i];

//残り時間を推定する
    if(input[3]==0&&timeflag==0){
      endsec=(unsigned long long)time(NULL);
      system("clear");
      printf("経過時間:%lld(sec)\n残り時間推定:%lld(sec),%lld(hour),%lld(year)\n",endsec-sttsec,(endsec-sttsec)*(zentai/sintyoku),(endsec-sttsec)*(zentai/sintyoku)/3600,(endsec-sttsec)*(zentai/sintyoku)/3600/24/365);
      sintyoku++;
      timeflag=1;
    }
    else if(input[3]!=0&&timeflag) timeflag=0;

//input[]を1ずつ増やし、繰り上がる場合繰り上がる
    for(int i=0;i<KETA-1;i++) if(input[i]>35){
      input[i+1]++;
      input[i]=0;
    }
    if(input[KETA-1]>35) flag=0;

    input[0]++;

//    printf("%s\n",check);
  }

  endsec=(unsigned long long)time(NULL);
  printf("%s,%lldsec\n",correct,endsec-sttsec);

}
