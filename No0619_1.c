#include <stdio.h>

int main(){

  int sum=0;
  printf("(1)\n");
  for(int i=0;i<=612;i++){
    if(i%7==0){
      printf("%d,",i);
      sum=sum+i;
    }
  }
  printf("\n\n(2)\nsum=%d\n",sum);

}
