#include <stdio.h>

int main(){
unsigned char char1;

for(int i=0;i<=270;i++){
  char1=i;
  printf("int %3d:uchar %3d  ",i,char1);
  if(i%2==1) printf("\n");
  }
printf("\n");
}
