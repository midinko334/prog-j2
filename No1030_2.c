#include <stdio.h>
#include <stdlib.h>

int main(){

  int *hyouka,ninzuu,goukei;
  double heikin;

  printf("人数:");
  scanf("%d",&ninzuu);
  hyouka=(int*)malloc(sizeof(int)*(ninzuu));
  goukei=0;

  for(int i=0;i<ninzuu;i++){
    printf("%d人目:",i+1);
    scanf("%d",&hyouka[i]);
  }

  for(int i=0;i<ninzuu;i++){
    goukei+=hyouka[i];
  }
  heikin=(double)goukei/ninzuu;

  printf("平均:%1.3f\n",heikin);

}
