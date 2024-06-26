#include <stdio.h>
#define max 626

int main(){

  int total=0;
  printf("(1)\n");
  for(int i=0;i<=max;i++){
    if(i%17==0){
      printf("%d,",i);
      total=total+i;
    }
  }

  printf("\n\n(2)\n");
  printf("%d\n",total);

}
