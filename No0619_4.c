#include <stdio.h>

int main(){

  int num,wsum=0,bsum=0,tmp=0;

  printf("(1)\n");
  for(int num=0;num<50;num++){
    for(int i=0;i<num;i++){
      wsum=wsum+i;
      bsum=bsum+i+1;
    }
    if(bsum+wsum==64) printf("black:%d\n",bsum);
    wsum=0;
    bsum=0;
  }

  printf("(2)\n");
  for(int num=0;num<50;num++){
    for(int i=0;i<num;i++){
      wsum=wsum+i;
      bsum=bsum+i+1;
    }
    if((bsum<=100)&&(wsum>tmp)) tmp=wsum;
    wsum=0;
    bsum=0;
  }
  printf("white:%d\n",wsum2);

}
