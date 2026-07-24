#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a;
int b;
b=0;
srand((unsigned int)time(NULL));
while(1){
  printf("1d");
  scanf("%d",&a);
  b=rand()%a;
  if(b==0) b=a;
  printf("%d\n",b);
}
return 0;
}

