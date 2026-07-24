#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
unsigned int a,aa;
unsigned int b,bc;
unsigned int c,cc;
char d,e[100];
unsigned long long int f;
b=0;
srand((unsigned int)time(NULL));
printf("mdn\nresult\n");
while(1){
  scanf("%d%c%d",&c,&d,&a);
  f=0;
  for(c;c>0;c--){
    b=rand()%a;
    if(b==0) b=a;
    f=f+b;
    printf("%d ",b);
    }
  printf(" %lld\n",f);
  }
return 0;
}

//p
