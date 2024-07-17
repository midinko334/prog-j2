#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int passmake(char pass[]){
  int kind;
  srand((unsigned int)time(NULL));
  for(int i=0;i<13;i++){
    kind=rand()%36;
    if(kind>=0&&kind<26) pass[i]=kind+'a';
    else if(kind>=26&&kind<36) pass[i]=kind-26+'0';
  }
}

int main(){

  char passwd[14];
  passmake(passwd);
  printf("%s\n",passwd);

  char input[14],flag=1,coflag=0,kind=0,check[14],correct[14];
  unsigned int sttsec,endsec;
  sttsec=(unsigned)time(NULL);
  for(int i=0;i<14;i++) input[i]=0;
  for(int i=0;i<14;i++) check[i]=0;
  for(int i=0;i<14;i++) correct[i]=0;

  while(flag){

    for(int i=0;i<13;i++){
      if(input[i]>=0&&input[i]<26) check[i]=input[i]+'a';
      else if(kind>=26&&kind<36) check[i]=input[i]-26+'0';
    }

    coflag=1;
    for(int i=0;i<13;i++) if(check[i]!=passwd[i]) coflag=0;
    if(coflag) for(int i=0;i<13;i++) correct[i]=check[i];

    for(int i=0;i<12;i++) if(input[i]>35){
      //printf("%d,",i);
      input[i+1]++;
      input[i]=0;
    }
    if(input[12]>35) flag=0;

    input[0]++;

    //printf("%s\n",check);
  }

  endsec=(unsigned)time(NULL);
  printf("%s,%dsec\n",correct,endsec-sttsec);

}
