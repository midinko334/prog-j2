#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  int input,*array;
  srand((unsigned)time(NULL));

  printf("(1)\n");
  printf("input");
  scanf("%d",&input);
  array=(int*)malloc(sizeof(int)*input);
  free(array);
  for(int i=0;i<input;i++) array[i]=rand()%10;
  for(int i=0;i<input;i++) printf("array[%d]=%d\n",i,array[i]);

  printf("(2)\n");
  int max=0;
  for(int i=0;i<input;i++) if(max<array[i]) max=array[i];
  printf("%d\n",max);

  printf("(3)\n");
  int sum=0;
  for(int i=0;i<input;i++){
    array[i]+=sum;
    sum=array[i];
  }
  for(int i=0;i<input;i++) printf("array[%d]=%d\n",i,array[i]);


}
