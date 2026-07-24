#include <stdio.h>
#include <unistd.h>
struct nibble{signed bits:4;};

int main(){


  long long int lli=0;
  int i=0;
  short int si=0;
  signed char c=0;
  struct nibble n;
  n.bits=0;

  while(1){
    lli++;
    i++;
    si++;
    c++;
    n.bits++;
    usleep(10000);
    system("clear");
    printf("llint:%lld\nint:%d\nshortint:%d\nchar:%d\nnibble:%d\n",lli,i,si,c,n.bits);
  }

}
