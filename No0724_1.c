#include <stdio.h>

int main(){

  char array[32],dim=0,num=0,flag=1;
  for(int i=0;i<32;i++) array[i]=0;
  scanf("%s",array);
  dim=array[0];

  for(int i=0;flag;i++){
    if(dim!=array[i]){
      printf("%c%d",dim,num);
      dim=array[i];
      num=0;
    }
    if(array[i]==0) flag=0;
    num++;
  }

  printf("\n");

}
