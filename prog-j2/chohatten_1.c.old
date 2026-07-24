#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define NOD 100000
#define VOLNO 10000000

int takarakuji(int vol, int no);

int main(void)
{
  int money;
  money=0;
  int vol,no;
  int atai;
  srand((unsigned int)time(NULL));
  int n;

  printf("int:");
  scanf("%d",&n);

  for(int i=0;i<n;i++){
    atai=(rand()%(VOLNO/n))+i*(VOLNO/n);
    vol=atai/NOD+1;
    no=atai%NOD+NOD;
    printf("vol:%4d , no:%7d\n",vol,no);
    money = money+takarakuji(vol,no);
  }

  printf("getmoney:%d\nresult:%d\n",money,money-300*n);
  return 0;
}
