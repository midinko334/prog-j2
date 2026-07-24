#include <stdio.h>
#include <stdlib.h>

int main(){

  int *pt;
  pt=(int *)malloc(sizeof(int)*10);
  if(pt==NULL) return -1;

  for(int i=0;i<10;i++) *(pt+i)=0;

  for(int i=0;i<10;i++) printf("%d",*(pt+i));
  printf("\n");

}
