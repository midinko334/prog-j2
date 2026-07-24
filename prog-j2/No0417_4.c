#include <stdio.h>

int main(){

int daikin;
int siharai;
int oturisougaku;
int henkin[8]={0,0,0,0,0,0,0,0};
int oturi[8]={5000,1000,500,100,50,10,5,1};
int harau=0;

while (harau==0){
  printf("代金");
  scanf("%d",&daikin);
  printf("支払い");
  scanf("%d",&siharai);

  if(daikin>siharai) printf("お金が足りないよ！\n");
  else harau=1;
  }

oturisougaku=siharai-daikin;

for(int i=0;i<8;i++){
  while(oturisougaku>=oturi[i]){
    oturisougaku=oturisougaku-oturi[i];
    henkin[i]=henkin[i]+1;
    }
  }

for(int j=0;j<8;j++){
  printf("%d -> %d\n",oturi[j],henkin[j]);
  }

}
