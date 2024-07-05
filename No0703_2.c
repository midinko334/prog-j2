#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  char array[5];
  srand((unsigned)time(NULL));
  for(int i=0;i<5;i++){
    array[i]=rand()%26+'A';
  }

  printf("%s\n",array);

}
