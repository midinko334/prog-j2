#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  srand((unsigned)time(NULL));
  int random;
  char letter[27],dum;
  for(int i=0;i<26;i++) letter[i]=i+'a';
  for(int i=0;i<26;i++){
    dum=letter[i];
    random=rand()%26;
    letter[i]=letter[random];
    letter[random]=dum;
  }
  letter[26]='\0';
  printf("%s\n",letter);
}
