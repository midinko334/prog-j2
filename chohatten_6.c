#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  srand((unsigned)time(NULL));
  char letter,kind;
  char pass[9];

  for(int i=0;i<8;i++){
    kind=rand()%38; // 小文字26個数字10個記号2個で足して38
    if(kind>=0&&kind<26) letter=kind+'a';
    else if(kind>=26&&kind<36) letter=kind-26+'0';
    else if(kind==36) letter='@';
    else letter='$';
    pass[i]=letter;
  }
  pass[8]='\0';
  printf("%s\n",pass);
}
