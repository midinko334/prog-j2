#include <stdio.h>
#include "covid-199.h"

int main(){

  int max=0;
  char covid[]=COVID;

  printf("(1)\n");
  for(max=0;covid[max]!='\0';max++);
  printf("%d\n",max);

  printf("(2)\n");
  printf("%c\n",covid[100-1]);

  printf("(3)\n");
  printf("%c\n",covid[max-100-1]);

  printf("(4)\n");
  int A=0,T=0,G=0,C=0;
  for(int j=0;j<max;j++){
    if(covid[j]=='A') A++;
    else if(covid[j]=='T') T++;
    else if(covid[j]=='G') G++;
    else if(covid[j]=='C') C++;
  }
  printf("A:%d,%lf%\n",A,A/(double)max*100);
  printf("T:%d,%lf%\n",T,T/(double)max*100);
  printf("G:%d,%lf%\n",G,G/(double)max*100);
  printf("C:%d,%lf%\n",C,C/(double)max*100);

}
