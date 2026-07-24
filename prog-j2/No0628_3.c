#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  srand((unsigned)time(NULL));
  int letter,kind;
  char pass[8];

  for(int i=0;i<8;i++){
    kind=rand()%3;
    if(kind==0) letter=rand()%26+'a';
    if(kind==1) letter=rand()%26+'A';
    if(kind==2) letter=rand()%10+'0';
    pass[i]=letter;
  }
  printf("%s\n",pass);
}
