#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define volno 10000000

int takarakuji(int vol, int no);

int main(void)
{
  int money;
  money=0;
  int atai;
  srand((unsigned int)time(NULL));

  for(int i=0;i<100;i++){
    atai=rand()%volno+volno;
    money = money+takarakuji(atai%100+1,atai/100)-300;
  }

  printf("getmoney:%d\n",money);
  return 0;
}
