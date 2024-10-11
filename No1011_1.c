#include <stdio.h>

void func(int *a,int *b){

  *a*=10;
  *b*=10;

}

int main(){

  int a,b;
  a=256;
  b=512;
  func(&a,&b);
  printf("a=%d,b=%d\n",a,b);

}
