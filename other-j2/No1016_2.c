#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  srand((unsigned)time(NULL));
  double *base;
  base=(double *)malloc(sizeof(double)*10);
  if(base==NULL) return -1;

  for(int i=0;i<10;i++) *(base+i)=(rand()%11)/10.0;
//  for(int i=0;i<10;i++) printf("%f,",*(base+i));

  double *rev;
  rev=(double *)malloc(sizeof(double)*10);
  if(rev==NULL) return -1;
  printf("\n");

}
