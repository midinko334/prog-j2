#include <stdio.h>
#include <stdlib.h>

#define NUM 10
#define MAX 1000

void sort(int array[]);

int main(void)
{
  int array[NUM];
  int i;
  
  srand(205);

  for (i=0; i<NUM; i++) {
    array[i] = rand()%MAX;
  }

  for (i=0; i<NUM; i++) {
    printf("%d\n", array[i]);
  }
  printf("\n");

  /* 単純選択ソートによって昇順にせよ */
  sort(array);

  for (i=0; i<NUM; i++) {
    printf("%d\n", array[i]);
  }
  printf("\n");

  return 0;
}

void sort(int array[]){

  int min,i,dum;

  for(int n=0;n<NUM;n++){
    min=array[n];
    i=n;
    for(int m=n;m<NUM;m++){
      if(array[m]<min){
        min=array[m];
        i=m;
      }
    }
    dum=array[n];
    array[n]=min;
    array[i]=dum;
  }

}
