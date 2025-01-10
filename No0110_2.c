#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM 10
#define MAX 100

void initialize(int array[]);
void disp_array(int array[]);
void sort(int array[]);
void swap(int *a,int *b);

int main(){

  int array[NUM+2];
  //NUM+1:比較回数,NUM+2:交換回数
  array[NUM]=0;
  array[NUM+1]=0;

  initialize(array);

  sort(array);
  printf("min:%d secondmin:%d\n",array[0],array[1]);
  printf("compared:%d changed:%d\n\n",array[NUM],array[NUM+1]);
  disp_array(array);

  return 0;

}

void initialize(int array[]){

  int i;

  srand((unsigned)time(NULL));

  for(i=0;i<NUM;i++) array[i]=rand()%MAX;
}

void disp_array(int array[]){

  int i;

  for(i=0;i<NUM;i++) printf("%d\n",array[i]);
  printf("\n");

}

void sort(int array[]){

  int min,i,dum;

  for(int n=0;n<NUM-1;n++){
    min=array[n];
    i=n;
    for(int m=n;m<NUM;m++){
      if(array[NUM]++&&array[m]<min){
        min=array[m];
        i=m;
      }
    }
    array[NUM+1]++;
    dum=array[n];
    array[n]=min;
    array[i]=dum;
  }

}
