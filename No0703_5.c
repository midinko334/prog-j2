#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define NUM 5

int main(){

  char array[NUM];
  int random,flag=1,i;
  srand((unsigned)time(NULL));
  for(i=0;i<NUM;i++){
    do{
      flag=1;
      random=rand()%26+'A';
      for(int j=0;j<NUM;j++) if(array[j]==random) flag=0;
    } while(flag==0);
    array[i]=random;
  }
  array[i]='\0';
  printf("%s\n",array);

}
