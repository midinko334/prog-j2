#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define NUM 100000

int main(){

  srand((unsigned)time(NULL));
  char letter,kind;
  char pass[8+1];
  int deme[38];
  for(int i=0;i<38;i++) deme[i]=0;

  for(int j=0;j<NUM;j++){
    for(int i=0;i<8;i++){
      kind=rand()%38; // 小文字26個数字10個記号2個で足して38
      if(kind>=0&&kind<26) letter=kind+'a';
      else if(kind>=26&&kind<36) letter=kind-26+'0';
      else if(kind==36) letter='@';
      else letter='$';
      pass[i]=letter;
      deme[kind]++;
    }
    pass[8]='\0';
    printf("%s\n",pass);
  }

  for(int i=0;i<38;i++){
    if(i>=0&&i<26) letter=i+'a';
    else if(i>=26&&i<36) letter=i-26+'0';
    else if(i==36) letter='@';
    else letter='$';
    printf("%c:%d\n",letter,deme[i]);
  }

}
