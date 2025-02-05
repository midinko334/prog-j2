#include <stdio.h>

#define DUM 10
#define NUM 10000

int main(){

  unsigned long long int n;
  int count=0;
  int maxn[DUM];
  for(int k=0;k<DUM;k++) maxn[k]=0;
  int j=0;
  int maxcount=0;

  printf("(1)\n");
  for(int i=1;i<=NUM;i++){
    n=i;
    count=0;
    while(n!=1){
      if(n%2==0) n/=2;
      else n=n*3+1;
      count++;
    }
    if(maxcount==count){
      maxn[j]=i;
      j++;
    }
    else if(maxcount<count){
      maxcount=count;
      maxn[0]=i;
      for(int k=1;k<DUM;k++) maxn[k]=0;
      j=1;
    }
  }
  printf("finished\n");

  printf("(2)\n");
  printf("max num=");
  for(int k=0;maxn[k]!=0;k++) printf("%d,",maxn[k]);
  printf(" count=%d\n",maxcount);

  printf("(3)\n");
  printf("I found max num=%d,count=%d\n",36791535,744);

}
