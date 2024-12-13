#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int domain(char dom[10],int a){

  for(int j=0;j<10;j++) dom[j]=0;

  if(a==0) sprintf(dom,"neo");
  if(a==1) sprintf(dom,"bussines");
  if(a==2) sprintf(dom,"burn");
  if(a==3) sprintf(dom,"foo");
  if(a==4) sprintf(dom,"quantam");
  if(a==5) sprintf(dom,"scale");
  if(a==6) sprintf(dom,"fire");
  if(a==7) sprintf(dom,"body");
  if(a==10) sprintf(dom,".com");
  if(a==11) sprintf(dom,".co");
  if(a==12) sprintf(dom,".co.jp");
  if(a==13) sprintf(dom,".net");
  if(a==14) sprintf(dom,".info");
  if(a==15) sprintf(dom,".ac.jp");
  if(a==16) sprintf(dom,".go.jp");
  if(a==17) sprintf(dom,".site");

}



int main(){

  int i=0;
  int random;
  int llen,rlen;
  int rnum[3];
  char rchar[10];
  char **address;
  srand((unsigned)time(NULL));
  int num,input;
  printf("生成数:");
  scanf("%d",&num);

  address=(char**)malloc(sizeof(char*)*num);
//  printf("%p\n",address);

//アドレス作成
  for(int p=0;p<num;p++){

     i=0;

    llen=rand()%20+1;

    rlen=0;
    for(int j=0;j<3;j++) rnum[j]=rand()%8;
    rnum[2]+=10;
    for(int j=0;j<3;j++){
      domain(rchar,rnum[j]);
      for(int k=0;rchar[k]!=0;k++) rlen++;
//      printf("%d%s,",rlen,rchar);
    }

    address[p]=(char*)malloc(sizeof(char)*(rlen+llen)+1);
//    printf("%p\n",address[p]);
//    printf("%d,%d\n",p,llen);

    while(llen>i){
      random=rand()%3;
      if(random==2){
        for(int j=0;j<2;j++){
          if(llen>i){
            address[p][i]=rand()%26+'a';
            i++;
          }
        }
      }
      else if(random==1){
        if(llen>i){
          address[p][i]=rand()%26+'a';
          i++;
        }
      }
      random=rand()%5;
      if(random==1){if(llen>i){address[p][i]='a';i++;}}
      if(random==2){if(llen>i){address[p][i]='e';i++;}}
      if(random==3){if(llen>i){address[p][i]='i';i++;}}
      if(random==4){if(llen>i){address[p][i]='o';i++;}}
      if(random==0){if(llen>i){address[p][i]='u';i++;}}
    }

    address[p][i]='@';
    i++;
    for(int j=0;j<3;j++){
      domain(rchar,rnum[j]);
      for(int k=0;rchar[k]!=0;k++){
        address[p][i]=rchar[k];
        i++;
      }
    }
    address[p][i]='\0';
  }
//アドレス作成完了

  while(1){
    printf("どこのアドレスを表示する？(-1で終了):");
    scanf("%d",&input);
    if(input<0) break;
    else if(input<num){
      for(int j=0;address[input][j]!=0;j++) printf("%c",address[input][j]);
      printf("\n");
    }
  }

  for(int p=0;p<num;p++) free(address[p]);
  free(address);

}
