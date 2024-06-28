#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  srand((unsigned)time(NULL));
  int letter;
  letter=rand()%26+'a';

  printf("%c\n",letter);

}
