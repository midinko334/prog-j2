#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void disptiles(int array[]);
void sorting(int array[]);
void tile(int p);

int main(){

  int tehai[13+1];
  int mode=4,flag=1,sute;
  char c;
  srand((unsigned)time(NULL));

  for(int i=0;i<14;i++) tehai[i]=rand()%34+1;

  while(flag){
    sorting(tehai);
    disptiles(tehai);
    printf("どの牌を捨てる?(ツモ牌は0を入力)    ");
    scanf("%d",&sute);
    if(sute>13||sute<1) sute=14;
    tehai[sute-1]=tehai[13];
    tehai[13]=rand()%34+1;
  }



  printf("\n");
}

void sorting(int array[]){

  int dum;
  for(int i=0;i<13;i++) for(int j=0;j<i;j++) if(array[i]<array[j]) {
    dum=array[i];
    array[i]=array[j];
    array[j]=dum;
  }

}

void disptiles(int array[]){

  for(int i=0;i<13;i++) printf("%2d ",i+1);
  printf(" ツモ牌\n");

  for(int i=0;i<14;i++){
    if(i==13) printf("  ");
    printf(" ");
    tile(array[i]);
  }

}

void tile(int p){

  if(p==1) printf("🀐 ");
  if(p==2) printf("🀑 ");
  if(p==3) printf("🀒 ");
  if(p==4) printf("🀓 ");
  if(p==5) printf("🀔 ");
  if(p==6) printf("🀕 ");
  if(p==7) printf("🀖 ");
  if(p==8) printf("🀗 ");
  if(p==9) printf("🀘 ");
  if(p==10) printf("🀙 ");
  if(p==11) printf("🀚 ");
  if(p==12) printf("🀛 ");
  if(p==13) printf("🀜 ");
  if(p==14) printf("🀝 ");
  if(p==15) printf("🀞 ");
  if(p==16) printf("🀟 ");
  if(p==17) printf("🀠 ");
  if(p==18) printf("🀡 ");
  if(p==19) printf("🀇 ");
  if(p==20) printf("🀈 ");
  if(p==21) printf("🀉 ");
  if(p==22) printf("🀊 ");
  if(p==23) printf("🀋 ");
  if(p==24) printf("🀌 ");
  if(p==25) printf("🀍 ");
  if(p==26) printf("🀎 ");
  if(p==27) printf("🀏 ");
  if(p==28) printf("🀀 ");
  if(p==29) printf("🀁 ");
  if(p==30) printf("🀂 ");
  if(p==31) printf("🀃 ");
  if(p==32) printf("🀆 ");
  if(p==33) printf("🀅 ");
  if(p==34) printf("🀄");
}
