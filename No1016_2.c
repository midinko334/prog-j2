#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MODE 2

int main(){

  srand((unsigned)time(NULL));
  double *base;
  base=(double *)malloc(sizeof(double)*10);
  if(base==NULL) return -1;
  double *rev;
  rev=(double *)malloc(sizeof(double)*10);
  if(rev==NULL) return -1;

  if(MODE==1) for(int i=0;i<10;i++) *(base+i)=(rand()%11)/10.0;
  if(MODE==2) for(int i=0;i<10;i++) *(base+i)=rand()*1.0/RAND_MAX;
  for(int i=0;i<10;i++) printf("*(base+%d)=%1.1f\n",i,*(base+i));

  for(int i=0;i<10;i++) *(rev+i)=*(base+9-i);
  for(int i=0;i<10;i++) printf("*(rev+%d)=%1.1f\n",i,*(rev+i));

  printf("\n");

}
