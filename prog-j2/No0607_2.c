#include <stdio.h>

int main(){
char char1;

for(int i=0;i<=270;i++){
  char1=i-128;
  printf("int %4d:char %4d  ",i,char1);
  if(i%2==1) printf("\n");
  }
printf("\n");
}
