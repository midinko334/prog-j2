#include <stdio.h>

int main(){

  char array[5];

  for(int i=0;i<5;i++){
    printf("array[%d]:",i);
    do{
      scanf("%c",&array[i]);
    } while(array[i]=='\n');
  }

  printf("\n\n");
  for(int j=0;j<5;j++) printf("array[%d]:%c\n",4-j,array[4-j]);

}
