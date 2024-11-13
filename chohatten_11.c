#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char* domain(int a){

  char *dom;
  

}

void admake(char *address){

  int i=0;
  int random;
  int llen,rlen;
  int rnum[3];
  char rchar[10];

  llen=rand()%20+1;

  for(int j=0;j<3;j++) rnum[j]=rand()%8;

  while(llen>i){
    random=rand()%3;
    if(random==2){
      for(int j=0;j<2;j++){
        if(llen<i) address[i]=rand()%+26+'a';
        i++;
      }
    }
    else if(random==1){
      if(llen<i) address[i]=rand()%+26+'a';
      i++;
    }
    random=rand()%5;
    if(random==1){if(llen<i) address[i]='a';i++;}
    if(random==2){if(llen<i) address[i]='e';i++;}
    if(random==3){if(llen<i) address[i]='i';i++;}
    if(random==4){if(llen<i) address[i]='o';i++;}
    if(random==5){if(llen<i) address[i]='u';i++;}
  }

}


int main(){

  char **address;
  srand((unsigned)time(NULL));
  int num;
  printf("生成数:");
  scanf("%d",&num);

  address=(char*)malloc(sizeof(char)*num);
  free(address);
  for(int i=0;i<num;i++) admake(address[i]);

}
