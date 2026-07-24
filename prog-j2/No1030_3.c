#include <stdio.h>
#include <stdlib.h>

int main(){

  int *bin,dum,i;
  unsigned long long int input;

  dum=1;
  printf("input:");
  scanf("%lld",&input);
  for(i=0;input>=dum*2;i++){
    dum=dum*2;
  }
  i++;
  bin=(int*)malloc(sizeof(int)*(i));

  for(int j=0;j<i;j++){
    bin[j]=input/dum;
    input=input-bin[j]*dum;
    dum=dum/2;
  }

  printf("output:");
  for(int j=0;j<i;j++) printf("%d",bin[j]);
  printf("\nlength:%d",i);
  printf("\n");
  return 0;

}

