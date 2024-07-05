#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  srand((unsigned)time(NULL));
  int letter,kind;
  char pass[9];

  for(int i=0;i<8;i++){
    kind=rand()%62; // 小文字26個大文字26個数字10個で足して62
    if(kind>=0&&kind<26) letter=kind+'a';
    else if(kind>=26&&kind<52) letter=kind-26+'A';
    else letter=kind-52+'0';
    pass[i]=letter;
  }
  pass[8]='\0';
  printf("%s\n",pass);
}
