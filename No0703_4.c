#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define NUM 20

int main(){
  srand((unsigned)time(NULL));
  int i;
  char array[NUM]={0},ans;
  for(i=0;i<NUM;i++){
    array[i]=rand()%26+'A';
  }
  for(i=0;i<NUM;i+=2){
    array[i]+='a'-'A';
  }
  array[i]='\0';
  printf("%s\n",array);
}
