#include <stdio.h>
#define max 1000000

void sum();
void rev();


int main(){
//入力処理

  int num,flag=1;
  do{
    printf("(0~%d)\nnum:",max-1);
    scanf("%d",&num);

    if((num>=max)||(num<0)){
      printf("Error");
      flag=1;
    }
    else flag=0;
  } while(flag);

  printf("(1)\n");
  sum(num);
  printf("(2)\n");
  rev(num);
  printf("\n");
}

void sum(int num){
//各桁の和の処理
  int sumX=0;
  int i;
  for(i=1;i<=max;i=i*10) sumX=sumX+num/i%10;
  printf("total:%d\n",sumX);
}

void rev(int num){
//逆順の処理
  int uflag=0;
  int j;
  printf("rev_num:");
  for(j=1;j<=num;j=j*10){
    if(num/j%10!=0) uflag=1;
    if(uflag) printf("%d",num/j%10);
  }

}
