#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void disptiles(int array[]);

int main(){

  int tehai[13+1];
  int mode=4;
  srand((unsigned)time(NULL));

  for(int i=0;i<14;i++) tehai[i]=rand()%34+1;

  disptiles(tehai);

  printf("\n");
}

void disptiles(int array[]){

  for(int i=0;i<13;i++) printf("%2d ",i+1);
  printf(" ツモ牌\n");

  for(int i=0;i<14;i++){
    if(i==13) printf("  ");

    if(array[i]==1) printf("🀐  ");
    if(array[i]==2) printf("🀑  ");
    if(array[i]==3) printf("🀒  ");
    if(array[i]==4) printf("🀓  ");
    if(array[i]==5) printf("🀔  ");
    if(array[i]==6) printf("🀕  ");
    if(array[i]==7) printf("🀖  ");
    if(array[i]==8) printf("🀗  ");
    if(array[i]==9) printf("🀘  ");
    if(array[i]==10) printf("🀙  ");
    if(array[i]==11) printf("🀚  ");
    if(array[i]==12) printf("🀛  ");
    if(array[i]==13) printf("🀜  ");
    if(array[i]==14) printf("🀝  ");
    if(array[i]==15) printf("🀞  ");
    if(array[i]==16) printf("🀟  ");
    if(array[i]==17) printf("🀠  ");
    if(array[i]==18) printf("🀡  ");
    if(array[i]==19) printf("🀇  ");
    if(array[i]==20) printf("🀈  ");
    if(array[i]==21) printf("🀉  ");
    if(array[i]==22) printf("🀊  ");
    if(array[i]==23) printf("🀋  ");
    if(array[i]==24) printf("🀌  ");
    if(array[i]==25) printf("🀍  ");
    if(array[i]==26) printf("🀎  ");
    if(array[i]==27) printf("🀏  ");
    if(array[i]==28) printf("🀀  ");
    if(array[i]==29) printf("🀁  ");
    if(array[i]==30) printf("🀂  ");
    if(array[i]==31) printf("🀃  ");
    if(array[i]==32) printf("🀆  ");
    if(array[i]==33) printf("🀅  ");
    if(array[i]==34) printf("🀄 ");
  }

}
