#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 100

void seisei(char seisei[]){
  int i;
  for(i=0;i<MAX;i++) seisei[i]=rand()%26+'a';
  seisei[i]='\0';
}
void Khenkan(char henkan[]){
  for(int i=0;i<MAX;i++) if(henkan[i]=='k') henkan[i]=henkan[i]-'a'+'A';
}
void disp(char disp[]){
  printf("%s\n",disp);
}

int main(){
  srand((unsigned)time(NULL));
  char array[MAX];
  seisei(array);
  Khenkan(array);
  disp(array);
}
