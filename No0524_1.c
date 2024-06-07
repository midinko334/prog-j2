#include <stdio.h>

int takarakuji(int vol, int no);

int main(void)
{
  int money;
  int vol; // 組
  int no;  // 番号

  printf("vol:");
  scanf("%d",&vol);
  printf("no(100000~199999):");
  scanf("%d",&no);
  
  money = takarakuji(vol, no);
  printf("money = %u\n", money);

  return 0;
}
