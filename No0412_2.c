#include <stdio.h>

int main(void){
  int sum;
  sum=0;
  for(int i=5256;i<=17671;i++){
    sum=sum+i;
  }
  printf("%d\n",sum);
  return 0;
}
