#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define max 612

int main(){

  srand((unsigned int)time(NULL));
  int num[10],min=max;
  double sum=0;

  printf("(1)\n");
  for(int i=0;i<10;i++){
    num[i]=rand()%max+1;
    sum=sum+num[i];
    printf("index:%2d,num:%3d,\n",i,num[i]);
    if(num[i]<min) min=num[i];
  }
  printf("\nmin:%3d,\n",min);


  printf("\n(2)\n");
  printf("min index:");
  for(int j=0;j<10;j++) if(min==num[j]) printf("%d,",j);
  printf("\n");


  printf("\n(3)\n");
  printf("average:%f,",sum/10);
  printf("\n");

}
