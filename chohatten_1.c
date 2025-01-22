#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define VOL 100
#define NO 100000
#define VOLNO 10000000

int takarakuji(int vol, int no);

int main(void)
{
  static int array0[VOL][NO];
  int money;
  money=0;
  int vol,no;
  int atai;
  int n;
  int flag=0;
  printf("int:");
  scanf("%d",&n);
  if(n>VOL*NO||n<0){
    printf("error");
    return -1;
  }

  srand((unsigned int)time(NULL));

  for(int i=0;i<n;i++){
    do{
        array0[i/NO][i%NO]=rand()%VOLNO;
        vol=array0[i/NO][i%NO]/NO+1;
        no=array0[i/NO][i%NO]%NO+NO;
        flag=0;
        for(int j=0;j<i;j++){
          if(array0[j/NO][j%NO]==array0[i/NO][i%NO]) flag=1;
        }
    }while(flag);
    printf("vol:%4d , no:%7d\n",vol,no);
    money = money+takarakuji(vol,no);
  }

  printf("getmoney:%d\nresult:%d\n",money,money-300*n);
  return 0;
// */
}
