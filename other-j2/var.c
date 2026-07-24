#include <stdio.h>
#include <unistd.h>
struct nibble{signed bits:4;};

int main(){

  unsigned long long int input=0;
  char dum,flag;

  long long int lli=0;
  int i=0;
  short int si=0;
  signed char c=0;
  struct nibble n;
  n.bits=0;

  while(1){
    printf("input:");
    scanf("%lld%c",&input,&dum);
    n.bits=c=si=i=lli=input;
    system("clear");
    printf("llint:%lld\nint:%d\nshortint:%d\nchar:%d\nnibble:%d\n",lli,i,si,c,n.bits);

    printf("continue?(y/n)");
    do{flag=1; dum=getchar(); if(dum=='y'||dum=='Y') flag=0; else if(dum=='n'||dum=='N') return 0;}while(flag);
  }

}
