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

  int array[NUM];

  initialize(array);

  sort(array);
  printf("min:%d secondmin:%d\n\n",array[0],array[1]);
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
