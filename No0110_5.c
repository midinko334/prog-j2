#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100
int NUM;

void initialize(int array[]);
void disp_array(int array[]);
void sort(int array[]);
void swap(int *a,int *b);

int main(){

  int times;
  clock_t start, end;
  double time;

  printf("How long array?");
  scanf("%d",&NUM);

  int *array;
  array=(int*)malloc(sizeof(int)*(NUM+3));
  //NUM+1:比較回数,NUM+2:交換回数,NUM+3:完了回数
  array[NUM]=0;
  array[NUM+1]=0;
  array[NUM+2]=0;

  printf("How many times?");
  scanf("%d",&times);

  printf("running\n");

  start=clock();
  for(int i=0;i<times;i++){
    initialize(array);
    sort(array);
  }
  end=clock();

  time=(double)(end-start)/CLOCKS_PER_SEC;
  printf("compared:%d changed:%d\n",array[NUM],array[NUM+1]);
  printf("time:%f time_per_1000complete:%f\ntime_per_1000compared:%f time_per_1000changed:%f \n",time,time*1000/array[NUM+2],time*1000/array[NUM],time*1000/array[NUM+1]);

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

  array[NUM+2]++;
}
