#include <stdio.h>
#define max 10

int main(){

  int num[10];
  printf("(1)\n");
  for(int i=0;i<max;i++) num[i]=401+i;

  for(int i=0;i<max;i++) printf("array[%d]=%d\n",i,num[i]);

  printf("\n(2)\n");
  for(int i=0;i<max;i++) printf("array[%d]=%d\n",max-1-i,num[max-1-i]);

}
