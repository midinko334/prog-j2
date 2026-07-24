#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

int main(){

int ransuu,flag,ans;
srand((unsigned int)time(NULL));
flag=1;
ransuu=rand()%100;
printf("数当てゲーム:0~99の数字を当てろ！\n");
while(flag){
  printf("input:");
  scanf("%d",&ans);
  if((ans>=100)||(ans<0)) printf("範囲外\n");
  else if(ransuu==ans) flag=0;
  else if(ransuu>ans) printf("もっと大きい\n");
  else if(ransuu<ans) printf("もっと小さい\n");
  }
printf("クリア！\n");
}
