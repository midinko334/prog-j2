#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define VOL 100
#define NO 100000
#define VOLNO 10000000

int takarakuji(int vol, int no);

int main(void)
{
  int* array;
  int money;
  money=0;
  int vol,no;
  int atai;
  int n;
  int flag=0;
  printf("int:");
  scanf("%d",&n);

  srand((unsigned int)time(NULL));
  array=(int*)malloc(sizeof(int)*n);

  if(array==NULL){
   printf("sorry,error has occored.\n");
   abort();
  }

  for(int i=0;i<n;i++){
    do{
      array[i]=rand()%VOLNO;
      vol=array[i]/NO+1;
      no=array[i]%NO+NO;
      flag=0;
      for(int j=0;j<i;j++){
        if(array[j]==array[i]) flag=1;
      }
    }while(flag);
    printf("vol:%4d , no:%7d\n",vol,no);
    money = money+takarakuji(vol,no);
  }

  printf("getmoney:%d\nresult:%d\n",money,money-300*n);
  return 0;
}
